// rea decompile_all
// name: FUN_00e73b98
// address: 0xe73b98
// body: available
// range: 0xe73b98-0xe741d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e73b98(long *param_1,ulong param_2)

{
  uint uVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined8 *puVar4;
  int iVar5;
  ulong uVar6;
  char *pcVar7;
  undefined4 uVar8;
  char *pcVar9;
  void *pvVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  char *local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  char *local_b0;
  ulong uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  ulong uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  char *local_70;
  ulong uStack_68;
  char *local_60;
  undefined8 uStack_58;
  
  uVar2 = FUN_0108f990(0);
  FUN_01092b54(&local_140,"/builds/master/acrobits/siplib/src/Siphone.cpp",0x4480000002e,param_1 + 8
               ,0,uVar2);
  if (local_140 != (char *)0x0) {
                    /* try { // try from 00e73bf8 to 00e73c9b has its CatchHandler @ 00e74234 */
    plVar3 = (long *)FUN_00e73008(param_1,&local_140);
    lVar11 = *plVar3;
    local_60 = (char *)0x0;
    uStack_b8 = 3;
    local_c0 = &DAT_0029b1fb;
    uStack_78._0_4_ = 3;
    uStack_78._4_4_ = uStack_b4;
    uStack_58 = uStack_58 & 0xffffffff00000000;
    local_70 = (char *)0x0;
    uStack_68 = uStack_68 & 0xffffffff00000000;
    local_80 = &DAT_0029b1fb;
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    lVar11 = lVar11 + 0x40;
    uStack_88 = uStack_58;
    local_90 = local_60;
    FUN_0117db64(lVar11,&local_90);
    local_98 = 0x26;
    local_a0 = "Siphone::Private::BasicCall::terminate";
    uStack_a8 = uStack_68;
    local_b0 = local_70;
    FUN_0117d7a0(lVar11,&local_a0,&local_b0);
    FUN_0117dc58(lVar11,&local_c0);
    if ((uint)param_2 < 0x10) {
      local_80 = *(undefined **)
                  ((long)&PTR_s_Terminated__013e9828 +
                  (-(param_2 >> 0x1f & 1) & 0xfffffff800000000 | (param_2 & 0xffffffff) << 3));
      uVar8 = *(undefined4 *)
               (&DAT_002da018 +
               (-(param_2 >> 0x1f & 1) & 0xfffffffc00000000 | (param_2 & 0xffffffff) << 2));
    }
    else {
      uVar8 = 3;
      local_80 = &DAT_002873af;
    }
    uStack_78 = CONCAT44(uStack_78._4_4_,uVar8);
    local_70 = "%{}";
    uStack_68 = CONCAT44(uStack_68._4_4_,3);
    uStack_58 = CONCAT44(uStack_58._4_4_,0x11);
    local_60 = "Terminated Reason";
                    /* try { // try from 00e73cfc to 00e73d0f has its CatchHandler @ 00e74230 */
    FUN_008bcf9c(plVar3,&local_60,&local_70,&local_80);
  }
  FUN_0109275c(&local_140);
  switch(param_2 & 0xffffffff) {
  case 0:
    uVar2 = 0xb;
    break;
  case 1:
    uVar2 = 0xc;
    break;
  case 2:
    uVar2 = 0xd;
    break;
  case 3:
    uVar2 = 0xe;
    break;
  case 4:
    uVar2 = 3;
    break;
  case 5:
    uVar2 = 4;
    break;
  case 6:
    uVar2 = 5;
    break;
  case 7:
    uVar2 = 6;
    break;
  case 8:
    uVar2 = 7;
    break;
  default:
    uVar8 = 3;
    uVar2 = FUN_0107e9fc(3);
    local_60 = "/builds/master/acrobits/siplib/src/Siphone.cpp";
    uVar1 = (uint)param_2 - 9;
    uStack_58 = 0x4be0000002e;
    if (uVar1 < 7) {
      uVar6 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
      uVar8 = *(undefined4 *)(&DAT_002d9fbc + uVar6);
      local_140 = &DAT_002d9fa0 + *(int *)(&DAT_002d9fa0 + uVar6);
    }
    else {
      local_140 = "!!!";
    }
    uStack_138 = CONCAT44(uStack_138._4_4_,uVar8);
    FUN_0121c414(&local_70,&local_140);
                    /* try { // try from 00e73fd0 to 00e73fe7 has its CatchHandler @ 00e741f4 */
    FUN_00e74728(param_1,3,uVar2,&local_60,&local_70);
    FUN_0121c4d4(&local_70);
    goto LAB_00e73da8;
  case 10:
    local_60 = (char *)0x0;
    uStack_58 = 0;
                    /* try { // try from 00e73ed0 to 00e73f07 has its CatchHandler @ 00e74218 */
    (**(code **)(*param_1 + 0x10))(param_1,&local_60);
    if ((int)uStack_58 == 0) {
                    /* try { // try from 00e74100 to 00e74107 has its CatchHandler @ 00e74218 */
      uVar2 = FUN_0107e9fc(3);
      local_70 = "/builds/master/acrobits/siplib/src/Siphone.cpp";
      local_140 = "Signaling error.";
      uStack_68 = 0x4970000002e;
      uStack_138 = CONCAT44(uStack_138._4_4_,0x10);
                    /* try { // try from 00e74130 to 00e7413b has its CatchHandler @ 00e741dc */
      FUN_0121c414(&local_80,&local_140);
                    /* try { // try from 00e7413c to 00e74153 has its CatchHandler @ 00e741d8 */
      FUN_00e74728(param_1,3,uVar2,&local_70,&local_80);
      FUN_0121c4d4(&local_80);
    }
    else if ((int)param_1[0xc] != 0xf) {
      FUN_00931ae4(param_1 + 0xd,&local_60);
      FUN_00e739d8(param_1,0xf);
    }
    if ((int)uStack_58 != 0) {
      iVar5 = (int)uStack_58 + -1;
      uStack_58 = CONCAT44(uStack_58._4_4_,iVar5);
      FUN_0121c4d4(local_60 + (long)iVar5 * 0x30 + 0x20);
      for (; iVar5 != 0; iVar5 = iVar5 + -1) {
        lVar11 = (long)(int)uStack_58;
        uStack_58._4_4_ = (int)(uStack_58 >> 0x20);
        uStack_58 = CONCAT44(uStack_58._4_4_,(int)(lVar11 + -1));
        FUN_0121c4d4(local_60 + (lVar11 + -1) * 0x30 + 0x20);
      }
    }
    goto LAB_00e741ac;
  case 0xb:
    uVar2 = FUN_0107e9fc(2);
    local_60 = (char *)((long)&uStack_58 + 4);
    local_140 = "/builds/master/acrobits/siplib/src/Siphone.cpp";
    uStack_58 = 0;
    uStack_138 = 0x4a20000002e;
                    /* try { // try from 00e73f38 to 00e73f4b has its CatchHandler @ 00e74200 */
    FUN_00e74728(param_1,2,uVar2,&local_140,&local_60);
    FUN_0121c4d4(&local_60);
    goto LAB_00e73da8;
  case 0xc:
    local_60 = (char *)0x0;
    uStack_58 = 0;
    uVar1 = *(uint *)(param_1[0x2d] + 0x998);
    uVar6 = (ulong)uVar1;
    pcVar9 = *(char **)(param_1[0x2d] + 0x990);
    if ((int)uVar1 < 1) {
      if (uVar1 != 0) {
        iVar5 = 0;
        pcVar9 = pcVar9 + 0x20;
        while( true ) {
          uVar6 = uVar6 - 1;
          uVar13 = *(undefined8 *)(pcVar9 + -0x20);
          uVar12 = *(undefined8 *)(pcVar9 + -8);
          uVar2 = *(undefined8 *)(pcVar9 + -0x10);
          pcVar7 = local_60 + (long)iVar5 * 0x30;
          *(undefined8 *)(pcVar7 + 8) = *(undefined8 *)(pcVar9 + -0x18);
          *(undefined8 *)pcVar7 = uVar13;
          *(undefined8 *)(pcVar7 + 0x18) = uVar12;
          *(undefined8 *)(pcVar7 + 0x10) = uVar2;
                    /* try { // try from 00e74020 to 00e7402f has its CatchHandler @ 00e7421c */
          FUN_0121c350(pcVar7 + 0x20,pcVar9,0,0x7fffffff);
          iVar5 = (int)uStack_58 + 1;
          uStack_58 = CONCAT44(uStack_58._4_4_,iVar5);
          if (uVar6 == 0) break;
          pcVar9 = pcVar9 + 0x30;
        }
        goto LAB_00e73f88;
      }
LAB_00e74050:
                    /* try { // try from 00e74050 to 00e74057 has its CatchHandler @ 00e74214 */
      uVar2 = FUN_0107e9fc(3);
      local_70 = "/builds/master/acrobits/siplib/src/Siphone.cpp";
      local_140 = "RTP error.";
      uStack_68 = 0x4b00000002e;
      uStack_138 = CONCAT44(uStack_138._4_4_,10);
                    /* try { // try from 00e74080 to 00e7408b has its CatchHandler @ 00e741f0 */
      FUN_0121c414(&local_80,&local_140);
                    /* try { // try from 00e7408c to 00e740a3 has its CatchHandler @ 00e741e0 */
      FUN_00e74728(param_1,3,uVar2,&local_70,&local_80);
      FUN_0121c4d4(&local_80);
    }
    else {
      uStack_138 = CONCAT44(uStack_138._4_4_,uVar1);
                    /* try { // try from 00e73f78 to 00e73faf has its CatchHandler @ 00e74214 */
      local_140 = pcVar9;
      FUN_00929654(&local_60,&local_140);
      iVar5 = (int)uStack_58;
LAB_00e73f88:
      if (iVar5 == 0) goto LAB_00e74050;
      if ((int)param_1[0xc] != 0xf) {
        FUN_00931ae4(param_1 + 0xd,&local_60);
        FUN_00e739d8(param_1,0xf);
      }
    }
    if ((int)uStack_58 != 0) {
      iVar5 = (int)uStack_58 + -1;
      uStack_58 = CONCAT44(uStack_58._4_4_,iVar5);
      FUN_0121c4d4(local_60 + (long)iVar5 * 0x30 + 0x20);
      for (; iVar5 != 0; iVar5 = iVar5 + -1) {
        lVar11 = (long)(int)uStack_58;
        uStack_58._4_4_ = (int)(uStack_58 >> 0x20);
        uStack_58 = CONCAT44(uStack_58._4_4_,(int)(lVar11 + -1));
        FUN_0121c4d4(local_60 + (lVar11 + -1) * 0x30 + 0x20);
      }
    }
LAB_00e741ac:
    if (uStack_58._4_4_ != 0) {
      memset(local_60,0,(long)uStack_58._4_4_ * 0x30);
    }
    if (local_60 != (char *)0x0) {
      operator_delete__(local_60);
    }
    goto LAB_00e73da8;
  }
  FUN_00e739d8(param_1,uVar2);
LAB_00e73da8:
  (**(code **)(*param_1 + 0x30))(param_1,param_2 & 0xffffffff);
  if (param_1[0x2d] == 0) {
    param_1[0x2d] = 0;
  }
  else {
    local_d0 = 0;
    uStack_e8 = 0;
    local_f0 = 0;
    uStack_d8 = 0;
    uStack_e0 = 0;
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    uStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    uStack_120 = 0;
    uStack_138 = 0;
    local_140 = (char *)0x0;
    puVar4 = (undefined8 *)FUN_00d2f428(param_1[0x2d],&local_140);
    pvVar10 = (void *)param_1[0x2d];
    param_1[10] = CONCAT44((int)((ulong)param_1[10] >> 0x20) + (int)((ulong)*puVar4 >> 0x20),
                           (int)param_1[10] + (int)*puVar4);
    uVar2 = puVar4[1];
    param_1[0x2d] = 0;
    param_1[0xb] = CONCAT44((int)((ulong)param_1[0xb] >> 0x20) + (int)((ulong)uVar2 >> 0x20),
                            (int)param_1[0xb] + (int)uVar2);
    if (pvVar10 != (void *)0x0) {
      FUN_00d2e6c0(pvVar10);
      operator_delete(pvVar10);
    }
  }
  FUN_00e734c8(param_1 + 0x40,"/builds/master/acrobits/siplib/src/Siphone.cpp",0x4d00000002e,
               param_1 + 8);
  plVar3 = (long *)param_1[0x3f];
  param_1[0x3f] = 0;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
  }
  return;
}

