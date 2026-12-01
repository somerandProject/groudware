// rea decompile_all
// name: FUN_00bf1d08
// address: 0xbf1d08
// body: available
// range: 0xbf1d08-0xbf21ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00bf1d08(undefined8 *param_1,undefined8 *param_2,long *param_3,undefined8 *param_4,
                 long param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  int iVar9;
  undefined **ppuVar10;
  long lVar11;
  long lVar12;
  undefined **local_160;
  undefined8 *puStack_158;
  undefined1 *local_150;
  undefined8 uStack_148;
  undefined4 local_140;
  undefined3 uStack_13c;
  undefined ***local_138;
  undefined **local_130;
  undefined8 *local_128;
  undefined1 *local_120;
  long local_118;
  undefined8 uStack_110;
  undefined ***local_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [32];
  char *local_b0;
  undefined8 local_a8;
  char *local_a0;
  undefined8 local_98;
  undefined8 local_90;
  void *local_88;
  undefined8 local_80;
  char *local_78;
  undefined8 local_70;
  
  if (((((long *)param_1[9] == (long *)0x0) ||
       (uVar4 = (**(code **)(*(long *)param_1[9] + 0x10))(), (uVar4 & 1) == 0)) &&
      (*(int *)(param_2 + 1) != 0)) && ((*(long *)(param_5 + 0x28) != 0 && ((int)param_3[1] != 0))))
  {
    lVar11 = *param_3;
    lVar12 = (long)(int)param_3[1] << 4;
    local_88 = (void *)0x0;
    local_80 = 0;
    do {
      local_78 = "invitee";
      local_70 = CONCAT44(local_70._4_4_,7);
                    /* try { // try from 00bf1db4 to 00bf1dbf has its CatchHandler @ 00bf226c */
      FUN_0121c414(&local_130,&local_78);
      local_120 = (undefined1 *)CONCAT44(local_120._4_4_,1);
      uStack_110 = 0;
      local_118 = (long)&uStack_110 + 4;
                    /* try { // try from 00bf1dc8 to 00bf1ddb has its CatchHandler @ 00bf225c */
      FUN_0121cbc8(&local_118,lVar11,0,0x7fffffff);
      local_b0 = (char *)0x0;
      local_a8 = 0;
                    /* try { // try from 00bf1de0 to 00bf1def has its CatchHandler @ 00bf2244 */
      FUN_00949094(&local_b0,&local_130,&local_120);
      local_a0 = (char *)CONCAT44(local_a0._4_4_,3);
      local_78 = (char *)0x0;
      local_90 = local_a8;
      local_98 = local_b0;
      local_b0 = (char *)0x0;
      local_70 = 0;
      local_a8 = 0;
      FUN_006772d4(&local_78);
      if ((int)local_80 == local_80._4_4_) {
                    /* try { // try from 00bf1e30 to 00bf1e5b has its CatchHandler @ 00bf2230 */
        FUN_008beac4(&local_88,(long)(int)local_80,0,&local_a0);
      }
      else {
        puVar5 = (undefined4 *)((long)local_88 + (long)(int)local_80 * 0x18);
        *puVar5 = 0;
        FUN_0073ae24(puVar5,&local_a0);
        local_80 = CONCAT44(local_80._4_4_,(int)local_80 + 1);
      }
                    /* try { // try from 00bf1e68 to 00bf1e6f has its CatchHandler @ 00bf222c */
      FUN_01096c14(&local_a0);
      FUN_006772d4(&local_b0);
                    /* try { // try from 00bf1e78 to 00bf1e7f has its CatchHandler @ 00bf2228 */
      FUN_01096c14(&local_120);
      FUN_0121c4d4(&local_130);
      lVar11 = lVar11 + 0x10;
      lVar12 = lVar12 + -0x10;
    } while (lVar12 != 0);
    local_98._0_4_ = 0xb;
    local_a0 = "invitations";
                    /* try { // try from 00bf1ea8 to 00bf1eb7 has its CatchHandler @ 00bf2200 */
    FUN_0121c414(&local_130,&local_a0);
    local_120 = (undefined1 *)((ulong)local_120 & 0xffffffff00000000);
                    /* try { // try from 00bf1ec0 to 00bf1ecb has its CatchHandler @ 00bf21fc */
    FUN_008c9264(&local_120,&local_88);
    local_78 = (char *)0x0;
    local_70 = 0;
                    /* try { // try from 00bf1ed4 to 00bf1ee3 has its CatchHandler @ 00bf21f0 */
    FUN_00949094(&local_78,&local_130,&local_120);
                    /* try { // try from 00bf1ee4 to 00bf1eeb has its CatchHandler @ 00bf21ec */
    FUN_01096c14(&local_120);
    FUN_0121c4d4(&local_130);
    local_a0 = (char *)0x0;
    local_98 = (char *)((ulong)local_98._4_4_ << 0x20);
    ppuVar10 = (undefined **)*param_2;
    uVar1 = *(undefined4 *)(param_2 + 1);
    local_b0 = "token";
    local_a8._0_4_ = 5;
                    /* try { // try from 00bf1f1c to 00bf1f37 has its CatchHandler @ 00bf220c */
    uVar6 = FUN_0091b1b0(&local_a0,&local_b0);
    local_130 = ppuVar10;
    local_128._0_4_ = uVar1;
    FUN_0121cc9c(uVar6,&local_130);
    ppuVar10 = (undefined **)*param_4;
    local_a8 = CONCAT44(local_a8._4_4_,7);
    uVar1 = *(undefined4 *)(param_4 + 1);
    local_b0 = "message";
                    /* try { // try from 00bf1f58 to 00bf1f73 has its CatchHandler @ 00bf2208 */
    uVar6 = FUN_0091b1b0(&local_a0,&local_b0);
    local_128 = (undefined8 *)CONCAT44(local_128._4_4_,uVar1);
    local_130 = ppuVar10;
    FUN_0121cc9c(uVar6,&local_130);
                    /* try { // try from 00bf1f74 to 00bf1f7b has its CatchHandler @ 00bf2204 */
    plVar7 = operator_new(0x238);
    uVar6 = *param_1;
                    /* try { // try from 00bf1f88 to 00bf1f97 has its CatchHandler @ 00bf21dc */
    FUN_00bf1b6c(&local_130,param_1,&local_78);
                    /* try { // try from 00bf1f98 to 00bf1fa7 has its CatchHandler @ 00bf21cc */
    FUN_00b5ce50(plVar7,uVar6,&local_130);
    plVar8 = (long *)param_1[9];
    param_1[9] = plVar7;
    *plVar7 = (long)&PTR_FUN_013da9b0;
    if ((plVar8 != plVar7) && (plVar8 != (long *)0x0)) {
      (**(code **)(*plVar8 + 8))();
    }
    FUN_0121c4d4(auStack_d0);
    FUN_0121c4d4(auStack_e0);
    FUN_0121c4d4(auStack_f0);
    FUN_0121c4d4(auStack_100);
    FUN_0121c4d4(&uStack_110);
    FUN_0121c4d4(&local_120);
    FUN_0121c4d4(&local_130);
    local_138 = &local_160;
    local_140 = 0;
    uStack_13c = 0;
    local_160 = &PTR_LAB_013dd908;
    local_150 = &LAB_00bf2280;
    uStack_148 = 0;
    local_130 = &PTR_LAB_013dd908;
    uStack_110 = uStack_110 & 0xff00000000000000;
    local_120 = &LAB_00bf2280;
    local_118 = 0;
                    /* try { // try from 00bf205c to 00bf206f has its CatchHandler @ 00bf21b4 */
    puStack_158 = param_1;
    local_128 = param_1;
    local_108 = &local_130;
    uVar3 = (**(code **)(*(long *)param_1[9] + 0x18))((long *)param_1[9],&local_130,&local_a0,0,0);
    if (local_108 != (undefined ***)0x0) {
                    /* try { // try from 00bf2084 to 00bf208b has its CatchHandler @ 00bf21b0 */
      (*(code *)(*local_108)[3])(local_108,&local_130);
    }
    if (local_138 != (undefined ***)0x0) {
                    /* try { // try from 00bf209c to 00bf20a3 has its CatchHandler @ 00bf21ac */
      (*(code *)(*local_138)[3])(local_138,&local_160);
      local_138 = (undefined ***)0x0;
    }
    if ((uVar3 & 1) == 0) {
      plVar7 = (long *)param_1[9];
      param_1[9] = 0;
      if (plVar7 != (long *)0x0) {
        (**(code **)(*plVar7 + 8))();
      }
    }
    else {
      plVar8 = (long *)param_1[8];
      plVar7 = *(long **)(param_5 + 0x28);
      if (plVar8 != plVar7) {
        if (plVar8 != (long *)0x0) {
                    /* try { // try from 00bf20cc to 00bf20f3 has its CatchHandler @ 00bf2204 */
          (**(code **)(*plVar8 + 0x18))(plVar8,param_1 + 3);
          param_1[8] = 0;
          plVar7 = *(long **)(param_5 + 0x28);
        }
        if (plVar7 != (long *)0x0) {
          uVar6 = (**(code **)(*plVar7 + 8))(plVar7,param_1 + 3);
          param_1[8] = uVar6;
        }
      }
    }
    FUN_007f4930(&local_a0);
    FUN_006772d4(&local_78);
    if ((int)local_80 != 0) {
      iVar9 = (int)local_80;
      while( true ) {
        iVar9 = iVar9 + -1;
        iVar2 = (int)local_80 + -1;
        local_80 = CONCAT44(local_80._4_4_,iVar2);
                    /* try { // try from 00bf216c to 00bf216f has its CatchHandler @ 00bf2224 */
        FUN_01096c14((void *)((long)local_88 + (long)iVar2 * 0x18));
        if (iVar9 == 0) break;
      }
    }
    if (local_80._4_4_ != 0) {
      memset(local_88,0,(long)local_80._4_4_ * 0x18);
    }
    if (local_88 != (void *)0x0) {
      operator_delete__(local_88);
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3 & 1;
}

