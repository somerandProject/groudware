// rea decompile_all
// name: FUN_00afb9bc
// address: 0xafb9bc
// body: available
// range: 0xafb9bc-0xafc0c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00afb9bc(undefined8 *param_1,long *param_2,long *param_3,long param_4,long param_5,
                 undefined8 param_6)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  long *plVar10;
  uint uVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  char *pcVar15;
  long *plVar16;
  long *plVar17;
  char *local_130;
  undefined4 local_128;
  char *local_120;
  undefined4 local_118;
  long *local_110;
  long *local_108;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  long *local_b0;
  undefined1 auStack_a8 [8];
  undefined *local_a0;
  undefined8 uStack_98;
  undefined *local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  long *local_78;
  undefined1 auStack_70 [16];
  
  local_78 = (long *)(auStack_70 + 4);
  auStack_70._0_8_ = 0;
                    /* try { // try from 00afb9fc to 00afba27 has its CatchHandler @ 00afc140 */
  uVar9 = FUN_0108f990(0);
  FUN_01092b54(&local_110,
               "/builds/master/acrobits/libsoftphone/shared/SubscriptionManager/SubscriptionManager.cpp"
               ,0x1a00000057,&local_78,0,uVar9);
  FUN_0121c4d4(&local_78);
  plVar10 = local_110;
  if (local_110 != (long *)0x0) {
    local_e0 = &DAT_0029b1fb;
    local_78 = (long *)0x0;
    auStack_70._0_8_ = auStack_70._0_8_ & 0xffffffff00000000;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_88 = (undefined *)0x0;
    uStack_80 = 0;
    local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00afba6c to 00afbac7 has its CatchHandler @ 00afc154 */
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    plVar10 = plVar10 + 8;
    auStack_a8 = (undefined1  [8])auStack_70._0_8_;
    local_b0 = local_78;
    FUN_0117db64(plVar10,&local_b0);
    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
    local_c0 = "Softphone::Subscription::Manager::addSubscription";
    local_b8 = 0x31;
    local_d0 = local_88;
    FUN_0117d7a0(plVar10,&local_c0,&local_d0);
    FUN_0117dc58(plVar10,&local_e0);
    local_88 = &DAT_0029b1fb;
    auStack_70._0_4_ = 0xb;
    local_78 = (long *)0x2ab271;
    uStack_80 = 3;
                    /* try { // try from 00afbae8 to 00afbafb has its CatchHandler @ 00afc138 */
    uVar9 = FUN_008ad3f0(&local_110,&local_78,&local_88,param_4);
    auStack_70._0_4_ = 3;
    local_88 = &DAT_0029b1fb;
    uStack_80 = 3;
    local_78 = (long *)&DAT_002a57b9;
                    /* try { // try from 00afbb18 to 00afbb23 has its CatchHandler @ 00afc134 */
    uVar9 = FUN_008ad3f0(uVar9,&local_78,&local_88,param_4 + 0x10);
    local_88 = &DAT_0029b1fb;
    auStack_70._0_4_ = 8;
    local_78 = (long *)0x284e36;
    uStack_80 = 3;
                    /* try { // try from 00afbb48 to 00afbb53 has its CatchHandler @ 00afc130 */
    uVar9 = FUN_008ad3f0(uVar9,&local_78,&local_88,param_4 + 0x20);
    local_a0 = (undefined *)((long)&uStack_98 + 4);
    uStack_98 = 0;
    if (*(int *)(param_4 + 0x38) != 0) {
      lVar12 = 0;
      uVar14 = 0;
      do {
        if (uVar14 != 0) {
                    /* try { // try from 00afbb78 to 00afbb97 has its CatchHandler @ 00afc170 */
          FUN_0121d138(&local_a0,10,1);
        }
        FUN_0109fde4(*(long *)(param_4 + 0x30) + lVar12,&local_a0);
        uVar14 = uVar14 + 1;
        lVar12 = lVar12 + 0x30;
      } while (uVar14 != *(uint *)(param_4 + 0x38));
    }
    local_88 = &DAT_0029b1fb;
    auStack_70._0_4_ = 6;
    local_78 = (long *)0x284c92;
    uStack_80 = 3;
                    /* try { // try from 00afbbcc to 00afbbdf has its CatchHandler @ 00afc12c */
    uVar9 = FUN_008ad3f0(uVar9,&local_78,&local_88,&local_a0);
    local_b0 = (long *)(auStack_a8 + 4);
    auStack_a8 = (undefined1  [8])0x0;
    if (*(int *)(param_4 + 0x48) != 0) {
      lVar12 = 0;
      uVar14 = 0;
      do {
        if (uVar14 != 0) {
                    /* try { // try from 00afbc0c to 00afbc47 has its CatchHandler @ 00afc160 */
          FUN_0121d138(&local_b0,10,1);
        }
        puVar1 = (undefined8 *)(*(long *)(param_4 + 0x40) + lVar12);
        plVar10 = (long *)*puVar1;
        local_78 = (long *)&DAT_002bc31a;
        if (plVar10 != (long *)0x0) {
          local_78 = plVar10;
        }
        auStack_70._0_4_ = *(undefined4 *)(puVar1 + 1);
        FUN_0121d03c(&local_b0,&local_78);
        uVar14 = uVar14 + 1;
        lVar12 = lVar12 + 0x10;
      } while (uVar14 != *(uint *)(param_4 + 0x48));
    }
    local_88 = &DAT_0029b1fb;
    auStack_70._0_4_ = 9;
    local_78 = (long *)0x2a57bd;
    uStack_80 = 3;
                    /* try { // try from 00afbc7c to 00afbc8f has its CatchHandler @ 00afc128 */
    FUN_008ad3f0(uVar9,&local_78,&local_88,&local_b0);
    FUN_0121c4d4(&local_b0);
    FUN_0121c4d4(&local_a0);
  }
  FUN_0109275c(&local_110);
  if (*param_3 == 0) {
    pcVar15 = "bridge.is_null()";
LAB_00afbd54:
    local_78 = (long *)(auStack_70 + 4);
    auStack_70._0_8_ = 0;
                    /* try { // try from 00afbd60 to 00afbd8b has its CatchHandler @ 00afc13c */
    uVar9 = FUN_0108f990(0);
    FUN_01092c80(&local_110,
                 "/builds/master/acrobits/libsoftphone/shared/SubscriptionManager/SubscriptionManager.cpp"
                 ,0x4000000057,&local_78,0,uVar9);
    FUN_0121c4d4(&local_78);
    plVar10 = local_110;
    if (local_110 != (long *)0x0) {
      local_e0 = &DAT_0029b1fb;
      local_78 = (long *)0x0;
      auStack_70._0_8_ = auStack_70._0_8_ & 0xffffffff00000000;
      uStack_d8 = 3;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_88 = (undefined *)0x0;
      uStack_80 = 0;
      local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00afbdc0 to 00afbea7 has its CatchHandler @ 00afc158 */
      FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
      plVar10 = plVar10 + 8;
      auStack_a8 = (undefined1  [8])auStack_70._0_8_;
      local_b0 = local_78;
      FUN_0117db64(plVar10,&local_b0);
      uStack_c8 = CONCAT44(uStack_7c,uStack_80);
      local_c0 = "Softphone::Subscription::Manager::addSubscription";
      local_b8 = 0x31;
      local_d0 = local_88;
      FUN_0117d7a0(plVar10,&local_c0,&local_d0);
      FUN_0117dc58(plVar10,&local_e0);
      local_e0 = &DAT_0029b1fb;
      local_78 = (long *)0x0;
      auStack_70._0_8_ = auStack_70._0_8_ & 0xffffffff00000000;
      uStack_d8 = 3;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_88 = (undefined *)0x0;
      uStack_80 = 0;
      local_a0 = &DAT_0029b1fb;
      FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
      plVar10 = local_110 + 8;
      auStack_a8 = (undefined1  [8])auStack_70._0_8_;
      local_b0 = local_78;
      FUN_0117db64(plVar10,&local_b0);
      uStack_c8 = CONCAT44(uStack_7c,uStack_80);
      local_b8 = 0x16;
      local_c0 = "\nPrecondition failure.";
      local_d0 = local_88;
      FUN_0117d7a0(plVar10,&local_c0,&local_d0);
      FUN_0117dc58(plVar10,&local_e0);
      local_118 = 6;
      local_120 = "Reason";
      local_128 = 0x10;
                    /* try { // try from 00afbec8 to 00afbed7 has its CatchHandler @ 00afc0fc */
      local_130 = pcVar15;
      FUN_009bfeac(&local_110,&local_120,&local_130);
    }
    FUN_0109275c(&local_110);
    *param_1 = 0;
    return;
  }
  if (*(long *)(param_5 + 0x28) == 0) {
    pcVar15 = "notify.is_null()";
    goto LAB_00afbd54;
  }
  uVar4 = *(uint *)(param_2 + 1);
  uVar14 = (ulong)uVar4;
  if (uVar4 == 0) {
    uVar13 = 0;
  }
  else {
    lVar12 = *param_2;
    uVar13 = 0;
    plVar10 = (long *)(lVar12 + 8);
    do {
      if ((*plVar10 != 0) && (*(int *)(*plVar10 + 8) != 0)) {
        plVar17 = (long *)(lVar12 + (long)(int)uVar13 * 0x10);
        uVar13 = uVar13 + 1;
        lVar2 = plVar10[-1];
        lVar3 = *plVar10;
        plVar10[-1] = 0;
        *plVar10 = 0;
        plVar16 = (long *)plVar17[1];
        *plVar17 = lVar2;
        plVar17[1] = lVar3;
        if ((plVar16 != (long *)0x0) &&
           (iVar7 = FUN_013a0a00(0xffffffff,(long)plVar16 + 0xc), iVar7 == 1)) {
          (**(code **)(*plVar16 + 8))(plVar16);
        }
      }
      uVar14 = uVar14 - 1;
      plVar10 = plVar10 + 2;
    } while (uVar14 != 0);
  }
  if (uVar4 != uVar13) {
    iVar7 = uVar13 - uVar4;
    do {
      lVar12 = (long)(int)param_2[1] + -1;
      *(int *)(param_2 + 1) = (int)lVar12;
      plVar10 = *(long **)(*param_2 + lVar12 * 0x10 + 8);
      if ((plVar10 != (long *)0x0) &&
         (iVar8 = FUN_013a0a00(0xffffffff,(long)plVar10 + 0xc), iVar8 == 1)) {
        (**(code **)(*plVar10 + 8))(plVar10);
      }
      bVar6 = iVar7 != -1;
      iVar7 = iVar7 + 1;
    } while (bVar6);
  }
  plVar10 = operator_new(0x108);
  plVar10[1] = 0x100000001;
  *plVar10 = (long)&PTR_LAB_013d9140;
  plVar10[5] = 0;
  plVar10[4] = 0;
  plVar10[7] = 0;
  plVar10[6] = 0;
  plVar10[9] = 0;
  plVar10[8] = 0;
  plVar10[0xb] = 0;
  plVar10[10] = 0;
  plVar17 = plVar10 + 2;
  plVar10[3] = 0;
  *plVar17 = 0;
  plVar10[0xd] = 0;
  plVar10[0xc] = 0;
  plVar10[0xf] = 0;
  plVar10[0xe] = 0;
  plVar10[0x11] = 0;
  plVar10[0x10] = 0;
  plVar10[0x13] = 0;
  plVar10[0x12] = 0;
  plVar10[0x15] = 0;
  plVar10[0x14] = 0;
  plVar10[0x17] = 0;
  plVar10[0x16] = 0;
  plVar10[0x19] = 0;
  plVar10[0x18] = 0;
  plVar10[0x1b] = 0;
  plVar10[0x1a] = 0;
  plVar10[0x1d] = 0;
  plVar10[0x1c] = 0;
  plVar10[0x1f] = 0;
  plVar10[0x1e] = 0;
  *(undefined8 *)((long)plVar10 + 0xff) = 0;
                    /* try { // try from 00afbf98 to 00afbfaf has its CatchHandler @ 00afc114 */
  FUN_00afe990(plVar17,param_3,param_4,param_5,param_6);
  local_110 = plVar17;
  local_108 = plVar10;
  local_78 = plVar17;
  auStack_70._0_8_ = plVar10;
  FUN_013a0a00(1,(long)plVar10 + 0xc);
  uVar4 = *(uint *)(param_2 + 1);
  if ((int)uVar4 < 1) {
    uVar13 = 0;
    if (uVar4 != 0) goto LAB_00afc024;
  }
  else {
    uVar13 = 0;
    uVar11 = uVar4;
    do {
      uVar5 = uVar11 >> 1;
      if (*(long **)(*param_2 + (long)(int)(uVar5 + uVar13) * 0x10 + 8) < (ulong)auStack_70._0_8_) {
        uVar13 = uVar5 + uVar13 + 1;
        uVar5 = uVar11 + ~uVar5;
      }
      uVar11 = uVar5;
    } while (0 < (int)uVar5);
    if (uVar13 != uVar4) {
LAB_00afc024:
      if (*(long **)(*param_2 + (long)(int)uVar13 * 0x10 + 8) == (long *)auStack_70._0_8_)
      goto LAB_00afc068;
    }
  }
  if ((int)uVar4 < *(int *)((long)param_2 + 0xc)) {
                    /* try { // try from 00afc044 to 00afc067 has its CatchHandler @ 00afc0c8 */
    FUN_00aff02c(param_2,uVar13,0,&local_78);
  }
  else {
    FUN_00aff290(param_2,uVar13,0,&local_78);
  }
LAB_00afc068:
  uVar9 = auStack_70._0_8_;
  if (((long *)auStack_70._0_8_ != (long *)0x0) &&
     (iVar7 = FUN_013a0a00(0xffffffff,auStack_70._0_8_ + 0xc), iVar7 == 1)) {
    (**(code **)(*(long *)uVar9 + 8))(uVar9);
  }
                    /* try { // try from 00afc098 to 00afc09b has its CatchHandler @ 00afc100 */
  FUN_0109f05c(param_2 + 4);
  *param_1 = local_108;
  return;
}

