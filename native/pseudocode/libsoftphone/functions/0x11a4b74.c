// rea decompile_all
// name: FUN_011a4b74
// address: 0x11a4b74
// body: available
// range: 0x11a4b74-0x11a4d2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011a4b74(long param_1)

{
  undefined4 uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  undefined4 *puVar10;
  uint uVar11;
  char *pcVar12;
  undefined8 uVar13;
  long lVar14;
  undefined **local_60;
  long lStack_58;
  code *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  long *local_38;
  
  lVar14 = *(long *)(param_1 + 8);
  uVar11 = *(uint *)(lVar14 + 0x70);
  if (*(uint *)(lVar14 + 0x74) != uVar11) {
    do {
      uVar2 = *(uint *)(lVar14 + 0x68);
      uVar5 = 0;
      if (uVar2 != 0) {
        uVar5 = uVar11 / uVar2;
      }
      iVar4 = uVar11 - uVar5 * uVar2;
      puVar10 = (undefined4 *)(*(long *)(lVar14 + 0x60) + (long)iVar4 * 0x18);
      pcVar12 = (char *)(puVar10 + 1);
      if (*pcVar12 == '\x14') {
        uVar1 = *(undefined4 *)(param_1 + 0xc0);
        lVar7 = *(long *)(lVar14 + 0x60) + (long)iVar4 * 0x18;
        *(undefined4 *)(param_1 + 0xc0) = *puVar10;
        *puVar10 = uVar1;
        cVar3 = *(char *)(param_1 + 0xc4);
        *(char *)(param_1 + 0xc4) = *pcVar12;
        *pcVar12 = cVar3;
        uVar13 = *(undefined8 *)(param_1 + 200);
        *(undefined8 *)(param_1 + 200) = *(undefined8 *)(lVar7 + 8);
        *(undefined8 *)(lVar7 + 8) = uVar13;
        uVar1 = *(undefined4 *)(param_1 + 0xd0);
        *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(lVar7 + 0x10);
        *(undefined4 *)(lVar7 + 0x10) = uVar1;
        uVar1 = *(undefined4 *)(param_1 + 0xd4);
        *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(lVar7 + 0x14);
        *(undefined4 *)(lVar7 + 0x14) = uVar1;
LAB_011a4cd0:
        FUN_011a51a4(param_1);
      }
      else if ((*pcVar12 == '\x16') && (uVar9 = FUN_011a4fa0(param_1 + 0x18), (uVar9 & 1) != 0))
      goto LAB_011a4cd0;
      uVar11 = *(int *)(lVar14 + 0x70) + 1;
      *(uint *)(lVar14 + 0x70) = uVar11;
    } while (*(uint *)(lVar14 + 0x74) != uVar11);
  }
  uStack_3c = 0;
  uStack_40 = 0;
  local_60 = &PTR_LAB_013f63f0;
  local_50 = FUN_011a4b74;
  uStack_48 = 0;
  lStack_58 = param_1;
  local_38 = (long *)&local_60;
                    /* try { // try from 011a4bc4 to 011a4bcb has its CatchHandler @ 011a4d44 */
  plVar6 = operator_new(0x48);
  *plVar6 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar6 + 1);
  plVar6[8] = 0;
  *plVar6 = (long)&PTR_LAB_013ccaa8;
  plVar6[4] = 0;
  plVar6[3] = 0;
  plVar6[6] = 0;
  plVar6[5] = 0;
  *(undefined8 *)((long)plVar6 + 0x37) = 0;
  if (local_38 != (long *)0x0) {
                    /* try { // try from 011a4c18 to 011a4c1b has its CatchHandler @ 011a4d2c */
    lVar7 = (**(code **)(*local_38 + 0x10))();
    plVar6[8] = lVar7;
  }
  plVar6[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_handshake_transport.cpp";
  plVar6[2] = 0x18a00000048;
  plVar8 = *(long **)(lVar14 + 0xa0);
  *(long **)(lVar14 + 0xa0) = plVar6;
  if ((plVar8 != plVar6) && (plVar8 != (long *)0x0)) {
    (**(code **)(*plVar8 + 8))();
  }
  return;
}

