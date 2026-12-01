// rea decompile_all
// name: FUN_00d39440
// address: 0xd39440
// body: available
// range: 0xd39440-0xd399a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d39440(long param_1,long *param_2,long *param_3,long *param_4)

{
  undefined8 *puVar1;
  void *__s;
  undefined8 uVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 uVar5;
  long lVar6;
  undefined2 local_180 [4];
  undefined8 local_178;
  long local_170;
  void *local_168;
  void *local_160;
  void *local_158;
  long local_150;
  undefined8 local_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined2 uStack_134;
  undefined2 uStack_132;
  undefined4 uStack_130;
  undefined2 uStack_12c;
  undefined2 uStack_12a;
  long local_128;
  undefined8 uStack_120;
  long local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined2 uStack_fc;
  undefined2 uStack_fa;
  undefined4 uStack_f8;
  undefined2 uStack_f4;
  undefined2 uStack_f2;
  long lStack_f0;
  undefined8 local_e8;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  char *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  
  lVar6 = *(long *)(param_1 + 0x1378);
  if (lVar6 != 0) {
    local_150 = (long)&local_148 + 4;
    local_118 = (long)&uStack_110 + 4;
    local_128 = (long)&uStack_120 + 4;
    uStack_120 = 0;
    lStack_f0 = (long)&local_e8 + 4;
    uStack_12c = 0;
    uStack_12a = 0;
    uStack_140 = 0;
    local_148 = 0;
    uStack_f4 = 0;
    uStack_f2 = 0;
    uStack_110 = 0;
    local_108 = 0;
    uStack_134 = 0;
    uStack_132 = 0;
    uStack_130 = 0;
    uStack_13c = 0;
    local_138 = 0;
    local_e8 = 0;
    uStack_104 = uStack_13c;
    uStack_100 = local_138;
    uStack_fc = uStack_134;
    uStack_fa = uStack_132;
    uStack_f8 = uStack_130;
    FUN_0121cd54(lVar6 + 0x1138,&local_150,0,0x7fffffff);
    *(ulong *)(lVar6 + 0x1150) = CONCAT26(uStack_132,CONCAT24(uStack_134,local_138));
    *(ulong *)(lVar6 + 0x1148) = CONCAT44(uStack_13c,uStack_140);
    *(ulong *)(lVar6 + 0x1156) = CONCAT26(uStack_12c,CONCAT42(uStack_130,uStack_132));
    FUN_0121cd54(lVar6 + 0x1160,&local_128,0,0x7fffffff);
    FUN_0121cd54(lVar6 + 0x1170,&local_118,0,0x7fffffff);
    *(ulong *)(lVar6 + 0x118e) = CONCAT26(uStack_f4,CONCAT42(uStack_f8,uStack_fa));
    *(ulong *)(lVar6 + 0x1188) = CONCAT26(uStack_fa,CONCAT24(uStack_fc,uStack_100));
    *(ulong *)(lVar6 + 0x1180) = CONCAT44(uStack_104,local_108);
    FUN_0121cd54(lVar6 + 0x1198,&lStack_f0,0,0x7fffffff);
    FUN_0121c4d4(&lStack_f0);
    FUN_0121c4d4(&local_118);
    FUN_0121c4d4(&local_128);
    FUN_0121c4d4(&local_150);
  }
  lVar6 = *(long *)(param_1 + 0x14e0);
  if (lVar6 != 0) {
    local_150 = (long)&local_148 + 4;
    local_118 = (long)&uStack_110 + 4;
    local_128 = (long)&uStack_120 + 4;
    uStack_120 = 0;
    lStack_f0 = (long)&local_e8 + 4;
    uStack_12c = 0;
    uStack_12a = 0;
    uStack_140 = 0;
    local_148 = 0;
    uStack_f4 = 0;
    uStack_f2 = 0;
    uStack_110 = 0;
    local_108 = 0;
    uStack_134 = 0;
    uStack_132 = 0;
    uStack_130 = 0;
    uStack_13c = 0;
    local_138 = 0;
    local_e8 = 0;
    uStack_104 = uStack_13c;
    uStack_100 = local_138;
    uStack_fc = uStack_134;
    uStack_fa = uStack_132;
    uStack_f8 = uStack_130;
    FUN_0121cd54(lVar6 + 0x1138,&local_150,0,0x7fffffff);
    *(ulong *)(lVar6 + 0x1150) = CONCAT26(uStack_132,CONCAT24(uStack_134,local_138));
    *(ulong *)(lVar6 + 0x1148) = CONCAT44(uStack_13c,uStack_140);
    *(ulong *)(lVar6 + 0x1156) = CONCAT26(uStack_12c,CONCAT42(uStack_130,uStack_132));
    FUN_0121cd54(lVar6 + 0x1160,&local_128,0,0x7fffffff);
    FUN_0121cd54(lVar6 + 0x1170,&local_118,0,0x7fffffff);
    *(ulong *)(lVar6 + 0x118e) = CONCAT26(uStack_f4,CONCAT42(uStack_f8,uStack_fa));
    *(ulong *)(lVar6 + 0x1188) = CONCAT26(uStack_fa,CONCAT24(uStack_fc,uStack_100));
    *(ulong *)(lVar6 + 0x1180) = CONCAT44(uStack_104,local_108);
    FUN_0121cd54(lVar6 + 0x1198,&lStack_f0,0,0x7fffffff);
    FUN_0121c4d4(&lStack_f0);
    FUN_0121c4d4(&local_118);
    FUN_0121c4d4(&local_128);
    FUN_0121c4d4(&local_150);
  }
  pvVar4 = (void *)*param_2;
  if (pvVar4 == (void *)0x0) {
    FUN_00d4182c(param_1);
    pvVar4 = (void *)*param_3;
  }
  else {
    *param_2 = 0;
                    /* try { // try from 00d396a0 to 00d396ab has its CatchHandler @ 00d399dc */
    local_158 = pvVar4;
    FUN_00d41b48(param_1,&local_158);
    pvVar4 = local_158;
    if (local_158 != (void *)0x0) {
      FUN_00d56c68(local_158);
      operator_delete(pvVar4);
    }
    local_158 = (void *)0xffffffffffffffff;
    pvVar4 = (void *)*param_3;
  }
  if (pvVar4 == (void *)0x0) {
    FUN_00d42764(param_1);
    pvVar4 = (void *)*param_4;
  }
  else {
    *param_3 = 0;
                    /* try { // try from 00d396dc to 00d396e7 has its CatchHandler @ 00d399d0 */
    local_160 = pvVar4;
    FUN_00d42a80(param_1,&local_160);
    pvVar4 = local_160;
    if (local_160 != (void *)0x0) {
      FUN_00d56c68(local_160);
      operator_delete(pvVar4);
    }
    local_160 = (void *)0xffffffffffffffff;
    pvVar4 = (void *)*param_4;
  }
  if (pvVar4 == (void *)0x0) {
    FUN_00d432dc(param_1);
  }
  else {
    *param_4 = 0;
                    /* try { // try from 00d39718 to 00d39723 has its CatchHandler @ 00d399bc */
    local_168 = pvVar4;
    FUN_00d434b8(param_1,&local_168);
    pvVar4 = local_168;
    if (local_168 != (void *)0x0) {
      puVar1 = (undefined8 *)((long)local_168 + 8);
      FUN_00cd0b4c(puVar1,*(undefined4 *)((long)local_168 + 0x10));
      __s = *(void **)((long)pvVar4 + 8);
      if (*(int *)((long)pvVar4 + 0x14) != 0) {
        memset(__s,0,(long)*(int *)((long)pvVar4 + 0x14) * 0x88);
        __s = (void *)*puVar1;
      }
      if (__s != (void *)0x0) {
        operator_delete__(__s);
      }
      operator_delete(pvVar4);
    }
    local_168 = (void *)0xffffffffffffffff;
  }
  FUN_00d436dc(param_1);
  if ((*(long *)(param_1 + 0x1320) == 0) || (*(int *)(*(long *)(param_1 + 0x1320) + 0xc) == 1)) {
    if (*(long *)(param_1 + 0x1488) == 0) {
      uVar3 = 1;
    }
    else {
      uVar3 = (uint)(*(int *)(*(long *)(param_1 + 0x1488) + 0xc) == 1);
    }
  }
  else {
    uVar3 = 0;
  }
  if (*(uint *)(param_1 + 0xa3c) != uVar3) {
    *(uint *)(param_1 + 0xa3c) = uVar3;
    FUN_0109f05c(param_1 + 0xa40);
  }
  uVar2 = FUN_0108f990(0);
  FUN_01092b54(&local_150,"/builds/master/acrobits/siplib/src/Rtp.cpp",0xcde0000002a,param_1 + 0x10,
               0,uVar2);
  if (local_150 != 0) {
    uVar3 = *(uint *)(param_1 + 0x988);
    if (uVar3 < 7) {
      local_a0 = (&PTR_s_NotInitialized_013e65f0)[(int)uVar3];
      uVar5 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar3 * 4);
    }
    else {
      uVar5 = 3;
      local_a0 = &DAT_002873af;
    }
    uStack_98 = CONCAT44(uStack_98._4_4_,uVar5);
    uStack_88 = 3;
    local_80 = "State";
    uStack_78 = 5;
    local_90 = &DAT_0029b1fb;
                    /* try { // try from 00d39894 to 00d39957 has its CatchHandler @ 00d399f0 */
    FUN_008bcf9c(&local_150,&local_80,&local_90,&local_a0);
    lVar6 = local_150;
    if (((*(int *)(param_1 + 0x518) - 5U < 2) && (*(int *)(param_1 + 0x51c) == 0)) &&
       (0 < *(int *)(param_1 + 0x520))) {
      local_e0 = &DAT_0029b1fb;
      local_80 = (char *)0x0;
      uStack_78 = 0;
      uStack_d8 = 3;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_90 = (undefined *)0x0;
      uStack_88 = 0;
      local_a0 = &DAT_0029b1fb;
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      uStack_a8 = CONCAT44(uStack_74,uStack_78);
      lVar6 = lVar6 + 0x40;
      local_b0 = local_80;
      FUN_0117db64(lVar6,&local_b0);
      uStack_c8 = CONCAT44(uStack_84,uStack_88);
      local_b8 = 0x36;
      local_c0 = "Finished updating ICE state based on the received SDP.";
      local_d0 = local_90;
      FUN_0117d7a0(lVar6,&local_c0,&local_d0);
      FUN_0117dc58(lVar6,&local_e0);
      local_180[0] = 0;
      local_178 = 0;
      local_170 = 0;
                    /* try { // try from 00d39968 to 00d39973 has its CatchHandler @ 00d399ac */
      FUN_00d43798(param_1 + 0x1630,&local_150,local_180);
      if (local_170 != 0) {
                    /* try { // try from 00d3997c to 00d3997f has its CatchHandler @ 00d399a8 */
        FUN_010fbebc();
      }
    }
  }
  FUN_0109275c(&local_150);
  return;
}

