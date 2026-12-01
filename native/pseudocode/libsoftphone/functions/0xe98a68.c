// rea decompile_all
// name: FUN_00e98a68
// address: 0xe98a68
// body: available
// range: 0xe98a68-0xe99367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e98a68(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  char *local_120;
  undefined4 local_118;
  char *local_110;
  undefined8 local_108;
  long local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  void *local_d0;
  undefined8 local_c8;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  uint *local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint *local_60;
  undefined4 uStack_58;
  uint uStack_54;
  
  if (*(int *)(param_1 + 0xdc) == 2) {
    uVar2 = FUN_0108f990(0);
    FUN_01092b54(&local_100,"/builds/master/acrobits/siplib/src/Xmpp.cpp",0x26b0000002b,
                 param_1 + 0x80,0,uVar2);
    lVar3 = local_100;
    if (local_100 != 0) {
      local_60 = (uint *)0x0;
      uStack_58 = 0;
      uStack_b8 = 3;
      local_c0 = &DAT_0029b1fb;
      uStack_78 = CONCAT44(uStack_b4,3);
      local_70 = (undefined *)0x0;
      uStack_68 = 0;
      local_80 = &DAT_0029b1fb;
                    /* try { // try from 00e98d84 to 00e98e73 has its CatchHandler @ 00e993f0 */
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      uStack_88 = CONCAT44(uStack_54,uStack_58);
      lVar3 = lVar3 + 0x40;
      local_90 = local_60;
      FUN_0117db64(lVar3,&local_90);
      uStack_a8 = CONCAT44(uStack_64,uStack_68);
      local_98 = 0x2e;
      local_a0 = "Xmpp::Shared::connStateChangedWhileRegistering";
      local_b0 = local_70;
      FUN_0117d7a0(lVar3,&local_a0,&local_b0);
      FUN_0117dc58(lVar3,&local_c0);
      local_c0 = &DAT_0029b1fb;
      local_60 = (uint *)0x0;
      uStack_58 = 0;
      uStack_b8 = 3;
      uStack_78 = CONCAT44(uStack_b4,3);
      local_70 = (undefined *)0x0;
      uStack_68 = 0;
      local_80 = &DAT_0029b1fb;
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      uStack_88 = CONCAT44(uStack_54,uStack_58);
      lVar3 = local_100 + 0x40;
      local_90 = local_60;
      FUN_0117db64(lVar3,&local_90);
      uStack_a8 = CONCAT44(uStack_64,uStack_68);
      local_98 = 0xb;
      local_a0 = "\nConnected.";
      local_b0 = local_70;
      FUN_0117d7a0(lVar3,&local_a0,&local_b0);
      FUN_0117dc58(lVar3,&local_c0);
      local_60 = &uStack_54;
      uStack_58 = 0;
      uStack_54 = uStack_54 & 0xffffff00;
                    /* try { // try from 00e98ea0 to 00e98ebb has its CatchHandler @ 00e993b8 */
      uVar2 = FUN_00e987bc(&local_60,
                           *(long *)(param_1 + 0xb8) + (long)*(int *)(param_1 + 0xc0) * 0x38 + -0x38
                          );
      FUN_0121c350(&local_80,uVar2,0,0x7fffffff);
      FUN_0121c4d4(&local_60);
      local_70 = &DAT_0029b1fb;
      uStack_58 = 0xe;
      local_60 = (uint *)0x2ae42a;
      uStack_68 = 3;
                    /* try { // try from 00e98ee4 to 00e98ef7 has its CatchHandler @ 00e9939c */
      FUN_008ad3f0(&local_100,&local_60,&local_70,&local_80);
      FUN_0121c4d4(&local_80);
    }
    FUN_0109275c(&local_100);
    FUN_00e99c8c(param_1);
    return;
  }
  if (*(int *)(param_1 + 0xdc) != 0) {
    return;
  }
  local_d0 = (void *)0x0;
  local_c8 = 0;
  if (*(int *)(param_1 + 0xe0) == 2) {
                    /* try { // try from 00e98aac to 00e98ab7 has its CatchHandler @ 00e9937c */
    FUN_010b8ad0(param_1 + 0xd0,&local_d0);
  }
                    /* try { // try from 00e98ab8 to 00e98ae7 has its CatchHandler @ 00e993e8 */
  uVar2 = FUN_0108f990(0);
  FUN_01092b54(&local_100,"/builds/master/acrobits/siplib/src/Xmpp.cpp",0x2320000002b,param_1 + 0x80
               ,0,uVar2);
  lVar3 = local_100;
  if (local_100 != 0) {
    local_60 = (uint *)0x0;
    uStack_58 = 0;
    uStack_b8 = 3;
    local_c0 = &DAT_0029b1fb;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = (undefined *)0x0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
                    /* try { // try from 00e98b1c to 00e98c0b has its CatchHandler @ 00e99404 */
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    uStack_88 = CONCAT44(uStack_54,uStack_58);
    lVar3 = lVar3 + 0x40;
    local_90 = local_60;
    FUN_0117db64(lVar3,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_98 = 0x2e;
    local_a0 = "Xmpp::Shared::connStateChangedWhileRegistering";
    local_b0 = local_70;
    FUN_0117d7a0(lVar3,&local_a0,&local_b0);
    FUN_0117dc58(lVar3,&local_c0);
    lVar3 = local_100;
    local_c0 = &DAT_0029b1fb;
    local_60 = (uint *)0x0;
    uStack_58 = 0;
    uStack_b8 = 3;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = (undefined *)0x0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    uStack_88 = CONCAT44(uStack_54,uStack_58);
    lVar3 = lVar3 + 0x40;
    local_90 = local_60;
    FUN_0117db64(lVar3,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_98 = 0x1b;
    local_a0 = "\nConnection attempt failed.";
    local_b0 = local_70;
    FUN_0117d7a0(lVar3,&local_a0,&local_b0);
    FUN_0117dc58(lVar3,&local_c0);
    local_60 = &uStack_54;
    uStack_58 = 0;
    uStack_54 = uStack_54 & 0xffffff00;
                    /* try { // try from 00e98c38 to 00e98c53 has its CatchHandler @ 00e993d4 */
    uVar2 = FUN_00e987bc(&local_60,
                         *(long *)(param_1 + 0xb8) + (long)*(int *)(param_1 + 0xc0) * 0x38 + -0x38);
    FUN_0121c350(&local_80,uVar2,0,0x7fffffff);
    FUN_0121c4d4(&local_60);
    local_70 = &DAT_0029b1fb;
    uStack_58 = 0xe;
    local_60 = (uint *)0x2ae42a;
    uStack_68 = 3;
                    /* try { // try from 00e98c7c to 00e98c8f has its CatchHandler @ 00e993a8 */
    uVar2 = FUN_008ad3f0(&local_100,&local_60,&local_70,&local_80);
    local_b0 = (undefined *)CONCAT44(local_b0._4_4_,*(undefined4 *)(param_1 + 0xe0));
                    /* try { // try from 00e98c9c to 00e98cdb has its CatchHandler @ 00e993c8 */
    FUN_010b89d0(&local_90,&local_b0);
    local_70 = &DAT_0029b1fb;
    uStack_58 = 6;
    local_60 = (uint *)0x28db56;
    uStack_68 = 3;
    uVar2 = FUN_008bcf9c(uVar2,&local_60,&local_70,&local_90);
    iVar1 = *(int *)(param_1 + 0xe0);
    if (iVar1 == 2) {
      local_110 = (char *)((long)&local_108 + 4);
      local_108 = 0;
                    /* try { // try from 00e98cf8 to 00e98d03 has its CatchHandler @ 00e9936c */
      FUN_0107eb74(&local_d0,&local_110);
      local_a0 = "";
      if (local_110 != (char *)0x0) {
        local_a0 = local_110;
      }
      local_98 = (undefined4)local_108;
    }
    else {
      local_98 = 1;
      local_a0 = "-";
    }
    local_70 = &DAT_0029b1fb;
    local_60 = (uint *)0x2accc5;
    uStack_58 = 5;
    uStack_68 = 3;
                    /* try { // try from 00e98f48 to 00e98f5b has its CatchHandler @ 00e99380 */
    FUN_008bcf9c(uVar2,&local_60,&local_70,&local_a0);
    if (iVar1 == 2) {
      FUN_0121c4d4(&local_110);
    }
    FUN_0121c4d4(&local_80);
  }
  FUN_0109275c(&local_100);
  if (*(int *)(param_1 + 0xe0) == 1) {
LAB_00e99004:
    lVar3 = (long)*(int *)(param_1 + 0xc0) + -1;
    lVar8 = *(long *)(param_1 + 0xb8) + lVar3 * 0x38;
    *(int *)(param_1 + 0xc0) = (int)lVar3;
    FUN_0121c4d4(lVar8 + 0x28);
    FUN_0121c4d4(lVar8);
    if (*(int *)(param_1 + 0xc0) != 0) {
                    /* try { // try from 00e99034 to 00e9905f has its CatchHandler @ 00e993ac */
      uVar2 = FUN_0108f990(0);
      FUN_01092b54(&local_100,"/builds/master/acrobits/siplib/src/Xmpp.cpp",0x2490000002b,
                   param_1 + 0x80,0,uVar2);
      lVar3 = local_100;
      if (local_100 != 0) {
        local_60 = (uint *)0x0;
        uStack_58 = 0;
        uStack_b8 = 3;
        local_c0 = &DAT_0029b1fb;
        uStack_78 = CONCAT44(uStack_b4,3);
        local_70 = (undefined *)0x0;
        uStack_68 = 0;
        local_80 = &DAT_0029b1fb;
                    /* try { // try from 00e99094 to 00e99183 has its CatchHandler @ 00e993e4 */
        FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
        uStack_88 = CONCAT44(uStack_54,uStack_58);
        lVar3 = lVar3 + 0x40;
        local_90 = local_60;
        FUN_0117db64(lVar3,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        local_98 = 0x2e;
        local_a0 = "Xmpp::Shared::connStateChangedWhileRegistering";
        local_b0 = local_70;
        FUN_0117d7a0(lVar3,&local_a0,&local_b0);
        FUN_0117dc58(lVar3,&local_c0);
        lVar3 = local_100;
        local_c0 = &DAT_0029b1fb;
        local_60 = (uint *)0x0;
        uStack_58 = 0;
        uStack_b8 = 3;
        uStack_78 = CONCAT44(uStack_b4,3);
        local_70 = (undefined *)0x0;
        uStack_68 = 0;
        local_80 = &DAT_0029b1fb;
        FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
        uStack_88 = CONCAT44(uStack_54,uStack_58);
        lVar3 = lVar3 + 0x40;
        local_90 = local_60;
        FUN_0117db64(lVar3,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        local_98 = 0x17;
        local_a0 = "\nTrying another server.";
        local_b0 = local_70;
        FUN_0117d7a0(lVar3,&local_a0,&local_b0);
        FUN_0117dc58(lVar3,&local_c0);
      }
      FUN_0109275c(&local_100);
      *(undefined4 *)(param_1 + 0x4e8) = 0;
      **(undefined1 **)(param_1 + 0x4e0) = 0;
      *(undefined4 *)(param_1 + 0x4f8) = 0;
      **(undefined1 **)(param_1 + 0x4f0) = 0;
      *(undefined4 *)(param_1 + 0x508) = 0;
      **(undefined1 **)(param_1 + 0x500) = 0;
      iVar1 = *(int *)(param_1 + 0x4d8);
      while (iVar1 != 0) {
        lVar3 = *(long *)(param_1 + 0x4d0);
        lVar8 = (long)iVar1 + -1;
        lVar7 = lVar3 + lVar8 * 0x18;
        plVar4 = *(long **)(lVar7 + 0x10);
        *(undefined8 *)(lVar7 + 0x10) = 0;
        if (plVar4 != (long *)0x0) {
          (**(code **)(*plVar4 + 8))();
          lVar3 = *(long *)(param_1 + 0x4d0);
          lVar8 = (long)*(int *)(param_1 + 0x4d8) + -1;
        }
        *(int *)(param_1 + 0x4d8) = (int)lVar8;
        FUN_0121c4d4(lVar3 + lVar8 * 0x18);
        iVar1 = *(int *)(param_1 + 0x4d8);
      }
      plVar4 = *(long **)(param_1 + 0x4c8);
      *(undefined8 *)(param_1 + 0x4c8) = 0;
      if (plVar4 != (long *)0x0) {
        (**(code **)(*plVar4 + 8))();
      }
                    /* try { // try from 00e9924c to 00e99253 has its CatchHandler @ 00e99374 */
      FUN_0122c3b8(&local_100);
      uVar6 = *(undefined8 *)(param_1 + 0x4a8);
      uVar10 = *(undefined8 *)(param_1 + 0x4b0);
      uVar11 = *(undefined8 *)(param_1 + 0x4a0);
      lVar3 = *(long *)(param_1 + 0x498);
      *(undefined8 *)(param_1 + 0x4a0) = uStack_f8;
      *(long *)(param_1 + 0x498) = local_100;
      *(undefined8 *)(param_1 + 0x4a8) = local_f0;
      uVar2 = *(undefined8 *)(param_1 + 0x4b8);
      *(undefined8 *)(param_1 + 0x4b0) = local_e8;
      uVar9 = *(undefined8 *)(param_1 + 0x4c0);
      *(undefined8 *)(param_1 + 0x4b8) = local_e0;
      *(undefined8 *)(param_1 + 0x4c0) = local_d8;
      local_100 = lVar3;
      uStack_f8 = uVar11;
      local_f0 = uVar6;
      local_e8 = uVar10;
      local_e0 = uVar2;
      local_d8 = uVar9;
      FUN_0122c6f4(&local_100);
      *(undefined ***)(param_1 + 0x490) = &PTR_LAB_013e9a58;
                    /* try { // try from 00e992c0 to 00e992d3 has its CatchHandler @ 00e993b4 */
      FUN_00e97fbc(param_1 + 0x188);
      FUN_010b9e24(param_1 + 0xd0);
      FUN_00e97998(param_1);
      goto LAB_00e992d4;
    }
  }
  else if (*(int *)(param_1 + 0xe0) == 2) {
                    /* try { // try from 00e98f90 to 00e98f97 has its CatchHandler @ 00e99378 */
    lVar3 = FUN_010ba17c(4);
    uVar5 = local_c8 & 0xffffffff;
    if ((int)local_c8 != 0) {
      plVar4 = (long *)((long)local_d0 + 8);
      do {
        if ((int)plVar4[-1] == 4 && *plVar4 == lVar3) goto LAB_00e99004;
        plVar4 = plVar4 + 6;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
                    /* try { // try from 00e98fc8 to 00e98fcf has its CatchHandler @ 00e99368 */
    lVar3 = FUN_010ba17c(3);
    uVar5 = local_c8 & 0xffffffff;
    if ((int)local_c8 != 0) {
      plVar4 = (long *)((long)local_d0 + 8);
      do {
        if ((int)plVar4[-1] == 3 && *plVar4 == lVar3) goto LAB_00e99004;
        plVar4 = plVar4 + 6;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
  }
  local_118 = 0x13;
  local_120 = "Connection failure.";
                    /* try { // try from 00e99220 to 00e9922f has its CatchHandler @ 00e993b0 */
  FUN_00e9783c(param_1,1,&local_120);
LAB_00e992d4:
  if ((int)local_c8 != 0) {
    iVar1 = (int)local_c8 + -1;
    local_c8 = CONCAT44(local_c8._4_4_,iVar1);
    FUN_0121c4d4((long)local_d0 + (long)iVar1 * 0x30 + 0x20);
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar3 = (long)(int)local_c8;
      local_c8._4_4_ = (int)(local_c8 >> 0x20);
      local_c8 = CONCAT44(local_c8._4_4_,(int)(lVar3 + -1));
      FUN_0121c4d4((long)local_d0 + (lVar3 + -1) * 0x30 + 0x20);
    }
  }
  if (local_c8._4_4_ != 0) {
    memset(local_d0,0,(long)local_c8._4_4_ * 0x30);
  }
  if (local_d0 != (void *)0x0) {
    operator_delete__(local_d0);
  }
  return;
}

