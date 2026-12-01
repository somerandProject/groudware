// rea decompile_all
// name: FUN_01184830
// address: 0x1184830
// body: available
// range: 0x1184830-0x11849ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01184830(long param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined **local_60;
  long lStack_58;
  code *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  long *local_38;
  
  iVar9 = *(int *)(param_1 + 0x88);
  iVar8 = *(int *)(param_1 + 0x8c);
  iVar3 = iVar8 - iVar9;
  if (iVar8 == iVar9) {
    uVar11 = *(undefined8 *)(param_1 + 0x78);
    *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_1 + 0x18);
    uVar12 = *(undefined8 *)(param_1 + 0x80);
    *(undefined8 *)(param_1 + 0x18) = uVar11;
    iVar9 = *(int *)(param_1 + 0x28);
    iVar1 = *(int *)(param_1 + 0x2c);
    *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = uVar12;
    *(int *)(param_1 + 0x28) = iVar8;
    *(int *)(param_1 + 0x2c) = iVar8;
    *(int *)(param_1 + 0x88) = iVar9;
    *(int *)(param_1 + 0x8c) = iVar1;
    iVar8 = iVar1;
  }
  else {
    uVar10 = *(uint *)(param_1 + 0x28);
    if (*(uint *)(param_1 + 0x2c) != uVar10) {
      do {
        uVar2 = *(uint *)(param_1 + 0x20);
        uVar4 = 0;
        if (uVar2 != 0) {
          uVar4 = uVar10 / uVar2;
        }
        FUN_00d90450(param_1 + 0x78,
                     *(long *)(param_1 + 0x18) + (long)(int)(uVar10 - uVar4 * uVar2) * 0x10);
        uVar10 = *(int *)(param_1 + 0x28) + 1;
        *(uint *)(param_1 + 0x28) = uVar10;
      } while (*(uint *)(param_1 + 0x2c) != uVar10);
      iVar9 = *(int *)(param_1 + 0x88);
      iVar8 = *(int *)(param_1 + 0x8c);
    }
  }
  if (iVar8 - iVar9 != iVar3) {
    FUN_0109f05c(param_1 + 0xa8);
  }
  uStack_3c = 0;
  uStack_40 = 0;
  local_60 = &PTR_LAB_013f5b88;
  local_50 = FUN_01184830;
  uStack_48 = 0;
  lStack_58 = param_1;
  local_38 = (long *)&local_60;
                    /* try { // try from 01184908 to 0118490f has its CatchHandler @ 011849c4 */
  plVar5 = operator_new(0x48);
  *plVar5 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar5 + 1);
  plVar5[8] = 0;
  *plVar5 = (long)&PTR_LAB_013ccaa8;
  plVar5[4] = 0;
  plVar5[3] = 0;
  plVar5[6] = 0;
  plVar5[5] = 0;
  *(undefined8 *)((long)plVar5 + 0x37) = 0;
  if (local_38 != (long *)0x0) {
                    /* try { // try from 0118495c to 0118495f has its CatchHandler @ 011849ac */
    lVar6 = (**(code **)(*local_38 + 0x10))();
    plVar5[8] = lVar6;
  }
  plVar7 = *(long **)(param_1 + 0x58);
  *(long **)(param_1 + 0x58) = plVar5;
  plVar5[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_client.cpp";
  plVar5[2] = 0x2a70000003b;
  if ((plVar7 != plVar5) && (plVar7 != (long *)0x0)) {
    (**(code **)(*plVar7 + 8))();
  }
  return;
}

