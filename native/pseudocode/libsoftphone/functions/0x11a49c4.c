// rea decompile_all
// name: FUN_011a49c4
// address: 0x11a49c4
// body: available
// range: 0x11a49c4-0x11a4b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011a49c4(long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  undefined **local_70;
  long lStack_68;
  code *local_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined3 uStack_4c;
  long *local_48;
  
  lVar10 = *(long *)(param_1 + 8);
  if (*(int *)(lVar10 + 0x2c) != *(int *)(lVar10 + 0x28)) {
    uVar3 = *(uint *)(lVar10 + 0x20);
    uVar4 = *(int *)(lVar10 + 0x2c) - 1;
    uVar6 = 0;
    if (uVar3 != 0) {
      uVar6 = uVar4 / uVar3;
    }
    iVar1 = *(int *)(lVar10 + 0x88);
    iVar2 = *(int *)(lVar10 + 0x8c);
    FUN_011a4e20(param_1,lVar10 + 0x78,
                 *(long *)(lVar10 + 0x18) + (long)(int)(uVar4 - uVar6 * uVar3) * 0xac);
    if (*(int *)(lVar10 + 0x20) != 0) {
      iVar5 = *(int *)(lVar10 + 0x20) + -1;
      *(int *)(lVar10 + 0x20) = iVar5;
      FUN_00d8fbc0(*(long *)(lVar10 + 0x18) + (long)iVar5 * 0xac);
      for (; iVar5 != 0; iVar5 = iVar5 + -1) {
        lVar9 = (long)*(int *)(lVar10 + 0x20) + -1;
        *(int *)(lVar10 + 0x20) = (int)lVar9;
        FUN_00d8fbc0(*(long *)(lVar10 + 0x18) + lVar9 * 0xac);
      }
    }
    *(undefined8 *)(lVar10 + 0x28) = 0;
    if (*(int *)(lVar10 + 0x8c) - *(int *)(lVar10 + 0x88) != iVar2 - iVar1) {
      FUN_0109f05c(lVar10 + 0xa8);
    }
  }
  uStack_4c = 0;
  uStack_50 = 0;
  local_70 = &PTR_LAB_013f63f0;
  local_60 = FUN_011a49c4;
  uStack_58 = 0;
  lStack_68 = param_1;
  local_48 = (long *)&local_70;
                    /* try { // try from 011a4aa8 to 011a4aaf has its CatchHandler @ 011a4b60 */
  plVar7 = operator_new(0x48);
  *plVar7 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar7 + 1);
  plVar7[8] = 0;
  *plVar7 = (long)&PTR_LAB_013ccaa8;
  plVar7[4] = 0;
  plVar7[3] = 0;
  plVar7[6] = 0;
  plVar7[5] = 0;
  *(undefined8 *)((long)plVar7 + 0x37) = 0;
  if (local_48 != (long *)0x0) {
                    /* try { // try from 011a4afc to 011a4aff has its CatchHandler @ 011a4b50 */
    lVar9 = (**(code **)(*local_48 + 0x10))();
    plVar7[8] = lVar9;
  }
  plVar7[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_handshake_transport.cpp";
  plVar7[2] = 0x16c00000048;
  plVar8 = *(long **)(lVar10 + 0x58);
  *(long **)(lVar10 + 0x58) = plVar7;
  if ((plVar8 != plVar7) && (plVar8 != (long *)0x0)) {
    (**(code **)(*plVar8 + 8))();
  }
  return;
}

