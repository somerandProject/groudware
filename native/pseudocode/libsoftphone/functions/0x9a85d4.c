// rea decompile_all
// name: FUN_009a85d4
// address: 0x9a85d4
// body: available
// range: 0x9a85d4-0x9a8a9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009a85d4(long *param_1,long *param_2,long param_3)

{
  uint uVar1;
  ulong uVar2;
  int *piVar3;
  int *piVar4;
  undefined *puVar5;
  undefined **ppuVar6;
  undefined *puVar7;
  long *plVar8;
  long lVar9;
  int iVar10;
  long *plVar11;
  undefined8 uVar12;
  int iVar13;
  long lVar14;
  char *local_118;
  undefined4 local_110;
  char *local_108;
  undefined4 local_100;
  void *local_f8;
  undefined8 local_f0;
  undefined1 auStack_e8 [16];
  int local_d8 [2];
  undefined8 local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined *local_a0;
  undefined *puStack_98;
  undefined **local_90;
  undefined1 local_88 [8];
  code *local_80;
  undefined8 local_78;
  undefined4 uStack_70;
  undefined3 uStack_6c;
  undefined ***local_68;
  
  uVar2 = (**(code **)(*param_1 + 0x40))();
  if ((uVar2 & 1) != 0) {
    if (param_1[0x34] != 0) {
      local_a8 = 0x4b;
      local_b0 = "Source::Google::queryContactBlocks, rq already pending and callback is set\n";
      FUN_00c30fe4(&local_b0);
      return 0;
    }
    plVar8 = *(long **)(param_3 + 0x28);
    if (plVar8 != (long *)0x0) {
      lVar9 = (**(code **)(*plVar8 + 8))(plVar8,param_1 + 0x2f);
      param_1[0x34] = lVar9;
    }
    local_b8 = 0x5b;
    local_c0 = 
    "Source::Google::queryContactBlocks, rq already pending, set callback and wait for response\n";
    FUN_00c30fe4(&local_c0);
    return 1;
  }
  local_d8[0] = 0;
  if (*(int *)(param_1[0x1f] + 0x78) == 0) {
LAB_009a892c:
    local_110 = 0x33;
    local_118 = "Source::Google::queryContactBlocks, fetch contacts\n";
                    /* try { // try from 009a8940 to 009a8947 has its CatchHandler @ 009a8b54 */
    FUN_00c30fe4(&local_118);
    iVar10 = (int)param_1[0x36];
    if (iVar10 != 0) {
      iVar13 = iVar10;
      while( true ) {
        iVar13 = iVar13 + -1;
        lVar9 = param_1[0x35];
        lVar14 = (long)iVar10 + -1;
        *(int *)(param_1 + 0x36) = (int)lVar14;
                    /* try { // try from 009a8970 to 009a8973 has its CatchHandler @ 009a8b80 */
        FUN_01096c14(lVar9 + lVar14 * 0x28 + 0x10);
        FUN_0121c4d4(lVar9 + lVar14 * 0x28);
        if (iVar13 == 0) break;
        iVar10 = (int)param_1[0x36];
      }
    }
    local_90 = (undefined **)(local_88 + 4);
    local_88 = (undefined1  [8])0x0;
                    /* try { // try from 009a899c to 009a89ab has its CatchHandler @ 009a8b44 */
    uVar2 = FUN_009a7234(param_1,0,&local_90);
    FUN_0121c4d4(&local_90);
    if ((uVar2 & 1) == 0) {
      uVar12 = 0;
      goto LAB_009a8a70;
    }
    plVar11 = (long *)param_1[0x34];
    plVar8 = *(long **)(param_3 + 0x28);
    if (plVar11 != plVar8) {
      if (plVar11 != (long *)0x0) {
                    /* try { // try from 009a89dc to 009a8a23 has its CatchHandler @ 009a8b2c */
        (**(code **)(*plVar11 + 0x18))(plVar11,param_1 + 0x2f);
        param_1[0x34] = 0;
        plVar8 = *(long **)(param_3 + 0x28);
      }
      if (plVar8 != (long *)0x0) {
        lVar9 = (**(code **)(*plVar8 + 8))(plVar8,param_1 + 0x2f);
        param_1[0x34] = lVar9;
      }
    }
    local_90 = (undefined **)*param_2;
    local_88._0_4_ = (int)param_2[1];
    FUN_009ae7e0(param_1 + 0x21,&local_90);
  }
  else {
                    /* try { // try from 009a864c to 009a8653 has its CatchHandler @ 009a8b40 */
    FUN_009a6fc8(&local_90);
                    /* try { // try from 009a8654 to 009a8663 has its CatchHandler @ 009a8b30 */
    uVar2 = FUN_0104ebb4(&local_90,local_d8);
    if ((int)local_78 != 0) {
      iVar10 = (int)local_78 + -1;
      local_78 = CONCAT44(local_78._4_4_,iVar10);
      FUN_0121c4d4(local_80 + (long)iVar10 * 0x10);
      for (; iVar10 != 0; iVar10 = iVar10 + -1) {
        lVar9 = (long)(int)local_78;
        local_78._4_4_ = (int)((ulong)local_78 >> 0x20);
        local_78 = CONCAT44(local_78._4_4_,(int)(lVar9 + -1));
        FUN_0121c4d4(local_80 + (lVar9 + -1) * 0x10);
      }
    }
    if (local_78._4_4_ != 0) {
      memset(local_80,0,(long)local_78._4_4_ << 4);
    }
    if (local_80 != (code *)0x0) {
      operator_delete__(local_80);
    }
    local_80 = (code *)0xffffffffffffffff;
    local_78 = 0x3fffffff7fffffff;
    FUN_0121c4d4(&local_90);
    if ((uVar2 & 1) == 0) goto LAB_009a892c;
                    /* try { // try from 009a86ec to 009a86f7 has its CatchHandler @ 009a8b28 */
    FUN_009ae2a4(&local_f8,param_2);
    if (local_d8[0] != 3) {
      if (local_d8[0] - 1U < 3) {
                    /* try { // try from 009a8710 to 009a8717 has its CatchHandler @ 009a8a9c */
        FUN_01096c14(local_d8);
      }
      local_d0 = 0;
      uStack_c8 = 0;
      local_d8[0] = 3;
    }
    local_88._0_4_ = 8;
    local_90 = (undefined **)0x28d6cf;
                    /* try { // try from 009a8740 to 009a8787 has its CatchHandler @ 009a8b5c */
    piVar3 = (int *)FUN_0073a84c(&local_d0,&local_90);
    piVar4 = piVar3;
    if (*piVar3 != 2) {
      if (*piVar3 - 1U < 3) {
        piVar4 = (int *)FUN_01096c14(piVar3);
      }
      piVar3[2] = 0;
      piVar3[3] = 0;
      piVar3[4] = 0;
      piVar3[5] = 0;
      *piVar3 = 2;
    }
    FUN_009a81cc(auStack_e8,piVar4,&local_f8,piVar3 + 2);
    uVar1 = local_f0._4_4_;
    lVar9 = (long)(int)local_f0._4_4_;
    local_f0 = (ulong)local_f0._4_4_ << 0x20;
    if (uVar1 != 0) {
      memset(local_f8,0,lVar9 << 3);
    }
    if (local_f8 != (void *)0x0) {
      operator_delete__(local_f8);
    }
    plVar11 = (long *)param_1[0x34];
    plVar8 = *(long **)(param_3 + 0x28);
    local_f0 = 0x3fffffff7fffffff;
    local_f8 = (void *)0xffffffffffffffff;
    if (plVar11 != plVar8) {
      if (plVar11 != (long *)0x0) {
                    /* try { // try from 009a87dc to 009a8803 has its CatchHandler @ 009a8ab8 */
        (**(code **)(*plVar11 + 0x18))(plVar11,param_1 + 0x2f);
        param_1[0x34] = 0;
        plVar8 = *(long **)(param_3 + 0x28);
      }
      if (plVar8 != (long *)0x0) {
        lVar9 = (**(code **)(*plVar8 + 8))(plVar8,param_1 + 0x2f);
        param_1[0x34] = lVar9;
      }
    }
                    /* try { // try from 009a8808 to 009a880f has its CatchHandler @ 009a8b18 */
    puVar5 = operator_new(0x10);
                    /* try { // try from 009a8814 to 009a881b has its CatchHandler @ 009a8b08 */
    FUN_009aea30(puVar5,auStack_e8);
    FUN_0109b820(&local_a0);
    uStack_6c = 0;
    uStack_70 = 0;
    local_90 = &PTR_LAB_013d0a30;
    local_68 = &local_90;
    local_80 = FUN_009a8b84;
    local_78 = 0;
    local_88 = (undefined1  [8])param_1;
                    /* try { // try from 009a8858 to 009a885f has its CatchHandler @ 009a8ae0 */
    ppuVar6 = operator_new(0x58);
    *ppuVar6 = (undefined *)&PTR_LAB_013b4b08;
    FUN_0109b820(ppuVar6 + 1);
    ppuVar6[8] = (undefined *)0x0;
    *ppuVar6 = (undefined *)&PTR_FUN_013d0a08;
    ppuVar6[4] = (undefined *)0x0;
    ppuVar6[3] = (undefined *)0x0;
    ppuVar6[6] = (undefined *)0x0;
    ppuVar6[5] = (undefined *)0x0;
    *(undefined8 *)((long)ppuVar6 + 0x37) = 0;
    if (local_68 != (undefined ***)0x0) {
                    /* try { // try from 009a88ac to 009a88af has its CatchHandler @ 009a8aa0 */
      puVar7 = (undefined *)(*(code *)(*local_68)[2])();
      ppuVar6[8] = puVar7;
    }
    ppuVar6[10] = puVar5;
    ppuVar6[2] = puStack_98;
    ppuVar6[1] = local_a0;
    *(undefined4 *)(ppuVar6 + 9) = 1;
                    /* try { // try from 009a88d0 to 009a88e7 has its CatchHandler @ 009a8ac0 */
    local_90 = ppuVar6;
    lVar9 = FUN_0130ac14(&local_90,0,0,param_1,0);
    if (local_90 != (undefined **)0x0) {
      (**(code **)(*local_90 + 8))();
    }
    param_1[0x37] = lVar9;
    local_100 = 0x3b;
    local_108 = "Source::Google::queryContactBlocks, return stored contacts\n";
                    /* try { // try from 009a8918 to 009a891f has its CatchHandler @ 009a8abc */
    FUN_00c30fe4(&local_108);
    FUN_009ad53c(auStack_e8);
  }
  uVar12 = 1;
LAB_009a8a70:
                    /* try { // try from 009a8a70 to 009a8a77 has its CatchHandler @ 009a8b78 */
  FUN_01096c14(local_d8);
  return uVar12;
}

