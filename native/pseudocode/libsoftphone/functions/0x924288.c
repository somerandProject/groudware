// rea decompile_all
// name: FUN_00924288
// address: 0x924288
// body: available
// range: 0x924288-0x924433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00924288(long param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  char *local_60;
  undefined4 local_58;
  undefined8 *local_50;
  int local_48;
  char *local_40;
  int local_38;
  
  lVar9 = *(long *)(param_1 + 8);
  local_38 = 0x35;
  local_40 = "******************** RQ end ************************\n";
  FUN_00c30fe4(&local_40);
  (**(code **)(**(long **)(lVar9 + 0x38) + 0x98))(*(long **)(lVar9 + 0x38),0);
  local_58 = 0x30;
  local_60 = "DefaultCallHandler: onAutoCallNetworkConditions\n";
  FUN_00c30fe4(&local_60);
  uVar1 = *(uint *)(lVar9 + 0x48);
  if (uVar1 != 0) {
    lVar7 = 0;
    uVar5 = 0;
    lVar6 = *(long *)(lVar9 + 0x40);
    do {
      if (*(long *)(lVar6 + uVar5 * 8) == *(long *)(param_1 + 0x10)) {
        uVar4 = (uint)uVar5;
        if (uVar1 == uVar4) {
          return;
        }
        local_50 = (undefined8 *)(lVar6 + (lVar7 >> 0x1d));
        local_48 = uVar1 - uVar4;
        local_38 = ~uVar4 + uVar1;
        local_40 = (char *)(lVar6 + (long)(int)(uVar4 + 1) * 8);
        plVar8 = (long *)*local_50;
        FUN_00923498(&local_50,&local_40);
        *(int *)(lVar9 + 0x48) = *(int *)(lVar9 + 0x48) + -1;
        if (*(char *)((long)plVar8 + 0x1b) == '\0') {
          lVar6 = param_2[1];
          lVar7 = *param_2;
        }
        else {
          lVar6 = param_2[1];
          lVar7 = *param_2;
          *(undefined1 *)((long)plVar8 + 0x1b) = 0;
        }
        plVar8[2] = lVar6;
        plVar8[1] = lVar7;
                    /* try { // try from 0092439c to 009243a7 has its CatchHandler @ 00924444 */
        FUN_0091bda8(lVar9,plVar8);
                    /* try { // try from 009243ac to 009243b3 has its CatchHandler @ 00924438 */
        FUN_008bbd24(plVar8 + 4);
        FUN_008bbe58(plVar8 + 4);
        if (*(char *)((long)plVar8 + 0x1b) == '\0') {
          *(undefined1 *)((long)plVar8 + 0x1b) = 1;
          plVar10 = (long *)*plVar8;
        }
        else {
          plVar10 = (long *)*plVar8;
        }
        if (plVar10 != (long *)0x0) {
          if ((int)plVar10[0x14] - 1U < 2) {
                    /* try { // try from 009243f0 to 009243f7 has its CatchHandler @ 00924434 */
            FUN_0096ea60(plVar10);
          }
          iVar2 = *(int *)((long)plVar10 + 0xa4);
          iVar3 = iVar2 + -1;
          *(int *)((long)plVar10 + 0xa4) = iVar3;
          if (iVar3 == 0 || iVar2 < 1) {
            (**(code **)(*plVar10 + 8))(plVar10);
          }
        }
        operator_delete(plVar8);
        return;
      }
      uVar5 = uVar5 + 1;
      lVar7 = lVar7 + 0x100000000;
    } while (uVar1 != uVar5);
  }
  return;
}

