// rea decompile_all
// name: FUN_00b767e4
// address: 0xb767e4
// body: available
// range: 0xb767e4-0xb76d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b767e4(long param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  long lVar8;
  long lVar9;
  undefined *local_158;
  undefined4 local_150;
  char *local_148;
  undefined4 local_140;
  char *local_138;
  undefined4 local_130 [4];
  undefined1 auStack_120 [48];
  char *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  undefined *local_d0;
  undefined4 local_c8;
  undefined4 *local_c0;
  undefined4 local_b8;
  void *local_b0;
  undefined8 uStack_a8;
  long local_a0;
  undefined8 local_98;
  undefined1 local_90;
  undefined1 local_8f;
  undefined4 *local_80;
  undefined4 local_78;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar3 = *(int *)(param_1 + 0x10) + -1;
    lVar8 = *(long *)(param_1 + 8) + (long)iVar3 * 0x28;
    *(int *)(param_1 + 0x10) = iVar3;
    FUN_006a1b48(lVar8 + 0x10);
    FUN_006a1c08(lVar8);
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      lVar8 = (long)*(int *)(param_1 + 0x10) + -1;
      lVar9 = *(long *)(param_1 + 8) + lVar8 * 0x28;
      *(int *)(param_1 + 0x10) = (int)lVar8;
      FUN_006a1b48(lVar9 + 0x10);
      FUN_006a1c08(lVar9);
    }
  }
  plVar1 = (long *)(param_2 + 0x10);
  local_138 = "rule";
  local_130[0] = 4;
  iVar3 = FUN_0122bc3c(plVar1,&local_138,0xffffffff);
  if (iVar3 != -1) {
    do {
      local_8f = *(undefined1 *)(param_1 + 0x18);
      local_90 = 0;
      uStack_a8 = 0;
      local_b0 = (void *)0x0;
      local_98 = 0;
      local_a0 = 0;
      plVar2 = (long *)(*(long *)(*plVar1 + (long)iVar3 * 8) + 0x10);
      local_138 = "conditions";
      local_130[0] = 10;
                    /* try { // try from 00b76914 to 00b76937 has its CatchHandler @ 00b76d20 */
      uVar4 = FUN_0122bc3c(plVar2,&local_138,0xffffffff);
      if (((int)uVar4 < 0) || (lVar8 = *(long *)(*plVar2 + (ulong)uVar4 * 8), lVar8 == 0)) {
        lVar8 = FUN_0122c33c();
      }
      plVar2 = (long *)(lVar8 + 0x10);
      local_138 = "condition";
      local_130[0] = 9;
                    /* try { // try from 00b76950 to 00b7695f has its CatchHandler @ 00b76d18 */
      iVar5 = FUN_0122bc3c(plVar2,&local_138,0xffffffff);
      while (iVar5 != -1) {
        lVar8 = *(long *)(*plVar2 + (long)iVar5 * 8) + 0x20;
        local_d0 = &DAT_002bf363;
        local_c8 = 4;
                    /* try { // try from 00b7698c to 00b769b7 has its CatchHandler @ 00b76d64 */
        lVar9 = FUN_008f6710(lVar8,&local_d0);
        puVar7 = *(undefined4 **)(lVar9 + 8);
        local_c0 = &DAT_002bc31a;
        if (puVar7 != (undefined4 *)0x0) {
          local_c0 = puVar7;
        }
        local_b8 = puVar7[-1];
        uVar6 = FUN_00b76d80(&local_c0);
        local_e0 = "param";
        local_d8 = 5;
                    /* try { // try from 00b769d0 to 00b76a03 has its CatchHandler @ 00b76d60 */
        lVar8 = FUN_008f6710(lVar8,&local_e0);
        puVar7 = *(undefined4 **)(lVar8 + 8);
        local_80 = &DAT_002bc31a;
        if (puVar7 != (undefined4 *)0x0) {
          local_80 = puVar7;
        }
        local_78 = puVar7[-1];
        local_138 = (char *)CONCAT44(local_138._4_4_,uVar6);
        FUN_0121c414(local_130,&local_80);
        if ((int)uStack_a8 == uStack_a8._4_4_) {
                    /* try { // try from 00b76a14 to 00b76a4f has its CatchHandler @ 00b76d50 */
          FUN_009d0af4(&local_b0,(long)(int)uStack_a8,0,&local_138,1);
        }
        else {
          puVar7 = (undefined4 *)((long)local_b0 + (long)(int)uStack_a8 * 0x18);
          *puVar7 = local_138._0_4_;
          FUN_0121c350(puVar7 + 2,local_130,0,0x7fffffff);
          uStack_a8 = CONCAT44(uStack_a8._4_4_,(int)uStack_a8 + 1);
        }
        local_f0 = "condition";
        local_e8 = 9;
                    /* try { // try from 00b76a70 to 00b76a7f has its CatchHandler @ 00b76d4c */
        iVar5 = FUN_0122bc3c(plVar2,&local_f0,iVar5);
        FUN_0121c4d4(local_130);
      }
      plVar2 = (long *)(*(long *)(*plVar1 + (long)iVar3 * 8) + 0x10);
      local_138 = "actions";
      local_130[0] = 7;
                    /* try { // try from 00b76abc to 00b76adf has its CatchHandler @ 00b76d1c */
      uVar4 = FUN_0122bc3c(plVar2,&local_138,0xffffffff);
      if (((int)uVar4 < 0) || (lVar8 = *(long *)(*plVar2 + (ulong)uVar4 * 8), lVar8 == 0)) {
        lVar8 = FUN_0122c33c();
      }
      plVar2 = (long *)(lVar8 + 0x10);
      local_138 = "action";
      local_130[0] = 6;
                    /* try { // try from 00b76af8 to 00b76b07 has its CatchHandler @ 00b76d14 */
      iVar5 = FUN_0122bc3c(plVar2,&local_138,0xffffffff);
      while (iVar5 != -1) {
                    /* try { // try from 00b76b1c to 00b76b23 has its CatchHandler @ 00b76d48 */
        FUN_00b75788(&local_138,*(undefined8 *)(*plVar2 + (long)iVar5 * 8));
        lVar8 = local_a0;
        lVar9 = (long)(int)local_98;
        if ((int)local_98 == local_98._4_4_) {
                    /* try { // try from 00b76b34 to 00b76b77 has its CatchHandler @ 00b76d38 */
          FUN_009d10d0(&local_a0,local_98 & 0xffffffff,0,&local_138,1);
        }
        else {
          puVar7 = (undefined4 *)(local_a0 + lVar9 * 0x48);
          *puVar7 = local_138._0_4_;
          FUN_0121c350(puVar7 + 2,local_130,0,0x7fffffff);
                    /* try { // try from 00b76b84 to 00b76b8b has its CatchHandler @ 00b76d24 */
          FUN_0122c3d4(lVar8 + lVar9 * 0x48 + 0x18,auStack_120);
          local_98 = CONCAT44(local_98._4_4_,(int)local_98 + 1);
        }
        local_148 = "action";
        local_140 = 6;
                    /* try { // try from 00b76bac to 00b76bbb has its CatchHandler @ 00b76d34 */
        iVar5 = FUN_0122bc3c(plVar2,&local_148,iVar5);
        FUN_0122c6f4(auStack_120);
        FUN_0121c4d4(local_130);
      }
      iVar5 = *(int *)(param_1 + 0x10);
      if (iVar5 == *(int *)(param_1 + 0x14)) {
                    /* try { // try from 00b76bec to 00b76c1f has its CatchHandler @ 00b76d10 */
        FUN_00b7864c((long *)(param_1 + 8),(long)iVar5,0,&local_b0,1);
      }
      else {
        FUN_00926dcc(*(long *)(param_1 + 8) + (long)iVar5 * 0x28,&local_b0);
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      }
      local_158 = &DAT_0027f3df;
      local_150 = 4;
                    /* try { // try from 00b76c40 to 00b76c4f has its CatchHandler @ 00b76d0c */
      iVar3 = FUN_0122bc3c(plVar1,&local_158,iVar3);
      FUN_006a1b48(&local_a0);
      if ((int)uStack_a8 != 0) {
        iVar5 = (int)uStack_a8 + -1;
        uStack_a8 = CONCAT44(uStack_a8._4_4_,iVar5);
        FUN_0121c4d4((long)local_b0 + (long)iVar5 * 0x18 + 8);
        for (; iVar5 != 0; iVar5 = iVar5 + -1) {
          lVar8 = (long)(int)uStack_a8;
          uStack_a8._4_4_ = (int)((ulong)uStack_a8 >> 0x20);
          uStack_a8 = CONCAT44(uStack_a8._4_4_,(int)(lVar8 + -1));
          FUN_0121c4d4((long)local_b0 + (lVar8 + -1) * 0x18 + 8);
        }
      }
      if (uStack_a8._4_4_ != 0) {
        memset(local_b0,0,(long)uStack_a8._4_4_ * 0x18);
      }
      if (local_b0 != (void *)0x0) {
        operator_delete__(local_b0);
      }
    } while (iVar3 != -1);
  }
  local_138 = *(char **)(param_1 + 8);
  local_130[0] = *(undefined4 *)(param_1 + 0x10);
  FUN_00b79404(param_1 + 0x20,&local_138);
  return;
}

