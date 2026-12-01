// rea decompile_all
// name: FUN_01229748
// address: 0x1229748
// body: available
// range: 0x1229748-0x12298bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01229748(undefined8 *param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  ulong uVar6;
  long alStack_80 [2];
  long local_70;
  undefined8 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  
  *param_1 = param_3;
  param_1[2] = 0;
  param_1 = param_1 + 1;
  *param_1 = 0;
  if (*(int *)(param_2 + 0x28) != 0) {
    uVar6 = 0;
    do {
      puVar3 = *(undefined8 **)(*(long *)(param_2 + 0x20) + uVar6 * 8);
      piVar5 = (int *)*puVar3;
      iVar1 = piVar5[-1];
      if (iVar1 == 5) {
        if (*piVar5 == 0x6e6c6d78 && (char)piVar5[1] == 's') {
          local_68 = 0;
          puVar4 = (undefined4 *)puVar3[1];
          local_60 = &DAT_002bc31a;
          if (puVar4 != (undefined4 *)0x0) {
            local_60 = puVar4;
          }
          local_58 = puVar4[-1];
                    /* try { // try from 01229870 to 0122987b has its CatchHandler @ 012298e0 */
          local_70 = (long)&local_68 + 4;
          FUN_0121c414(alStack_80,&local_60);
                    /* try { // try from 0122987c to 0122988b has its CatchHandler @ 012298d0 */
          FUN_008e6168(param_1,&local_70,alStack_80);
          FUN_0121c4d4(alStack_80);
          plVar2 = &local_70;
          goto LAB_01229898;
        }
      }
      else if ((5 < iVar1) && (*piVar5 == 0x6e6c6d78 && (short)piVar5[1] == 0x3a73)) {
        local_68 = CONCAT44(local_68._4_4_,iVar1 + -6);
        local_70 = (long)piVar5 + 6;
        puVar4 = (undefined4 *)puVar3[1];
        local_60 = &DAT_002bc31a;
        if (puVar4 != (undefined4 *)0x0) {
          local_60 = puVar4;
        }
        local_58 = puVar4[-1];
                    /* try { // try from 0122982c to 01229837 has its CatchHandler @ 012298c8 */
        FUN_0121c414(alStack_80,&local_60);
                    /* try { // try from 01229838 to 01229847 has its CatchHandler @ 012298bc */
        FUN_00e3736c(param_1,&local_70,alStack_80);
        plVar2 = alStack_80;
LAB_01229898:
        FUN_0121c4d4(plVar2);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != *(uint *)(param_2 + 0x28));
  }
  return;
}

