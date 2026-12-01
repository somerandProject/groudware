// rea decompile_all
// name: FUN_011b52c8
// address: 0x11b52c8
// body: available
// range: 0x11b52c8-0x11b55b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011b52c8(long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  int *piVar14;
  long lVar15;
  undefined1 *local_a0;
  undefined8 local_98;
  undefined **local_90;
  long local_88;
  code *local_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined3 uStack_6c;
  undefined ***local_68;
  
  uVar11 = *(uint *)(param_1 + 0x28);
  if (*(uint *)(param_1 + 0x2c) != uVar11) {
    iVar1 = *(int *)(param_1 + 0x88);
    iVar2 = *(int *)(param_1 + 0x8c);
    do {
      uVar3 = *(uint *)(param_1 + 0x20);
      lVar9 = *(long *)(param_1 + 0x18);
      uVar6 = 0;
      if (uVar3 != 0) {
        uVar6 = uVar11 / uVar3;
      }
      iVar5 = uVar11 - uVar6 * uVar3;
      iVar4 = *(int *)(param_1 + 0x100);
      lVar13 = (long)iVar5;
      piVar14 = (int *)(lVar9 + (long)iVar5 * 0x18);
      iVar5 = *piVar14;
      if (iVar5 == iVar4) {
        lVar12 = *(long *)(param_1 + 0x120);
      }
      else {
        lVar12 = *(long *)(param_1 + 0x118);
        if ((lVar12 == 0) || (iVar5 != iVar4 + -1)) {
          lVar12 = *(long *)(param_1 + 0x128);
          sVar7 = 0x5002;
          if ((lVar12 == 0) || (iVar5 != iVar4 + 1)) goto LAB_011b5534;
        }
      }
      lVar15 = lVar9 + lVar13 * 0x18;
      local_90 = &local_a0;
      local_a0 = (undefined1 *)((ulong)local_a0 & 0xffffff0000000000);
      local_88._0_4_ = 5;
      FUN_01163e00(lVar15 + 8,0,0,&local_90);
      **(undefined1 **)(lVar15 + 8) = *(undefined1 *)(lVar15 + 4);
      local_a0 = (undefined1 *)CONCAT62(local_a0._2_6_,*(undefined2 *)(param_1 + 0xca));
      local_90 = (undefined **)(*(long *)(lVar15 + 8) + 1);
      local_88._0_4_ = 2;
      FUN_01199cf0(&local_a0,*(undefined4 *)(param_1 + 0xc4),&local_90,0);
      local_90 = *(undefined ***)(lVar15 + 8);
      local_88 = CONCAT44(local_88._4_4_,*(int *)(lVar15 + 0x10));
      FUN_0104a664(&local_90,3,*(int *)(lVar15 + 0x10) + 0xfffbU & 0xffff,2);
      sVar7 = FUN_011bc438(lVar12,lVar15 + 8);
      if (sVar7 != -1) {
LAB_011b5534:
        local_a0 = (undefined1 *)((long)&local_98 + 4);
        local_98 = 0;
        local_90 = (undefined **)0x2b8a70;
        local_88 = 0x12b0000003b;
                    /* try { // try from 011b555c to 011b556b has its CatchHandler @ 011b55b4 */
        FUN_011b4dd8(param_1,sVar7,&local_90,&local_a0);
        FUN_0121c4d4(&local_a0);
        return;
      }
      FUN_00d90450(param_1 + 0x78,lVar9 + lVar13 * 0x18 + 8);
      if ((*piVar14 == *(int *)(param_1 + 0x100)) &&
         (*(char *)(lVar9 + lVar13 * 0x18 + 4) == '\x14')) {
        *(undefined8 *)(param_1 + 0x130) = *(undefined8 *)(param_1 + 0x128);
        FUN_011b5bf4(param_1);
      }
      uVar11 = *(int *)(param_1 + 0x28) + 1;
      *(uint *)(param_1 + 0x28) = uVar11;
    } while (*(uint *)(param_1 + 0x2c) != uVar11);
    if (*(int *)(param_1 + 0x8c) - *(int *)(param_1 + 0x88) != iVar2 - iVar1) {
      FUN_0109f05c(param_1 + 0xa8);
    }
  }
  uStack_6c = 0;
  uStack_70 = 0;
  local_90 = &PTR_LAB_013f6698;
  local_68 = &local_90;
  local_80 = FUN_011b52c8;
  uStack_78 = 0;
  local_88 = param_1;
                    /* try { // try from 011b5320 to 011b5327 has its CatchHandler @ 011b55d8 */
  plVar8 = operator_new(0x48);
  *plVar8 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar8 + 1);
  plVar8[8] = 0;
  *plVar8 = (long)&PTR_LAB_013ccaa8;
  plVar8[4] = 0;
  plVar8[3] = 0;
  plVar8[6] = 0;
  plVar8[5] = 0;
  *(undefined8 *)((long)plVar8 + 0x37) = 0;
  if (local_68 != (undefined ***)0x0) {
                    /* try { // try from 011b5374 to 011b5377 has its CatchHandler @ 011b55c8 */
    lVar9 = (*(code *)(*local_68)[2])();
    plVar8[8] = lVar9;
  }
  plVar10 = *(long **)(param_1 + 0x58);
  *(long **)(param_1 + 0x58) = plVar8;
  plVar8[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_record.cpp";
  plVar8[2] = 0x1460000003b;
  if ((plVar10 != plVar8) && (plVar10 != (long *)0x0)) {
    (**(code **)(*plVar10 + 8))();
  }
  return;
}

