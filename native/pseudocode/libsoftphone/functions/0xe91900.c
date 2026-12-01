// rea decompile_all
// name: FUN_00e91900
// address: 0xe91900
// body: available
// range: 0xe91900-0xe921b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e91f28) */
/* WARNING: Removing unreachable block (ram,0x00e91f44) */
/* WARNING: Removing unreachable block (ram,0x00e91f50) */
/* WARNING: Removing unreachable block (ram,0x00e91f58) */
/* WARNING: Removing unreachable block (ram,0x00e91f74) */
/* WARNING: Removing unreachable block (ram,0x00e91f80) */
/* WARNING: Removing unreachable block (ram,0x00e91f88) */
/* WARNING: Removing unreachable block (ram,0x00e91fa4) */
/* WARNING: Removing unreachable block (ram,0x00e91fb0) */
/* WARNING: Removing unreachable block (ram,0x00e91fb8) */
/* WARNING: Removing unreachable block (ram,0x00e91fd4) */
/* WARNING: Removing unreachable block (ram,0x00e91fe0) */
/* WARNING: Removing unreachable block (ram,0x00e91fe8) */
/* WARNING: Removing unreachable block (ram,0x00e92000) */

void FUN_00e91900(long param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  int *piVar11;
  void *pvVar12;
  long *local_148;
  long *local_140;
  undefined8 local_138;
  int local_130;
  undefined4 local_12c;
  undefined2 uStack_128;
  undefined2 uStack_126;
  undefined4 uStack_124;
  undefined2 uStack_120;
  undefined2 uStack_11e;
  undefined2 uStack_11c;
  undefined2 uStack_11a;
  undefined4 uStack_118;
  undefined2 uStack_114;
  undefined1 *local_110;
  undefined8 uStack_108;
  undefined1 *local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined2 uStack_e4;
  undefined2 uStack_e2;
  undefined4 uStack_e0;
  undefined2 uStack_dc;
  undefined1 *local_d8;
  undefined8 uStack_d0;
  undefined1 *local_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined2 uStack_ac;
  undefined2 uStack_aa;
  undefined4 uStack_a8;
  undefined2 uStack_a4;
  undefined1 *local_a0;
  undefined8 uStack_98;
  undefined4 *local_90;
  undefined4 local_88;
  int local_7c;
  undefined8 *local_78;
  char *local_70;
  int local_68;
  
  puVar4 = operator_new(0x30);
                    /* try { // try from 00e91934 to 00e91937 has its CatchHandler @ 00e923c0 */
  FUN_0122c3b8();
  local_88 = *(undefined4 *)(param_2 + 1);
  local_7c = 0;
  local_90 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_90 = (undefined4 *)*param_2;
  }
                    /* try { // try from 00e91960 to 00e9196f has its CatchHandler @ 00e923d4 */
  local_78 = puVar4;
  uVar5 = FUN_01229028(puVar4,&local_90,&local_7c);
  if ((uVar5 & 1) == 0) {
    if (*(int *)(param_1 + 0x208) != 6) {
      *(int *)(param_1 + 0x20c) = *(int *)(param_1 + 0x208);
      *(undefined4 *)(param_1 + 0x208) = 6;
                    /* try { // try from 00e91c88 to 00e91c93 has its CatchHandler @ 00e923d4 */
      FUN_0109f05c(param_1 + 0x210);
      FUN_00e8eb24(param_1);
    }
    FUN_0122c6f4(puVar4);
    operator_delete(puVar4);
    return;
  }
  if (*(int *)(param_2 + 1) != local_7c) {
    local_138 = &DAT_002bc31a;
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      local_138 = (undefined4 *)*param_2;
    }
    local_138 = (undefined4 *)((long)local_138 + (long)local_7c);
    local_130 = *(int *)(param_2 + 1) - local_7c;
                    /* try { // try from 00e919a4 to 00e919ab has its CatchHandler @ 00e921e4 */
    FUN_0121cc9c(param_1 + 0x3d0,&local_138);
  }
  if (*(char *)(param_1 + 0x398) == '\0') goto LAB_00e91cb4;
  local_138._0_4_ = 0x276e49;
  local_138._4_4_ = 0;
  local_130 = 0x14;
                    /* try { // try from 00e919cc to 00e919db has its CatchHandler @ 00e921f8 */
  uVar2 = FUN_0122bc3c(puVar4 + 2,&local_138,0xffffffff);
  if (((int)uVar2 < 0) || (lVar9 = *(long *)(puVar4[2] + (ulong)uVar2 * 8), lVar9 == 0)) {
    *(undefined1 *)(param_1 + 0x398) = 0;
                    /* try { // try from 00e91cac to 00e91cb3 has its CatchHandler @ 00e921e0 */
    FUN_00e905c0(param_1);
    goto LAB_00e91cb4;
  }
  local_138 = &local_12c;
  uStack_128 = 0;
  uStack_126 = 0;
  local_110 = (undefined1 *)((long)&uStack_108 + 4);
  plVar7 = (long *)(lVar9 + 0x10);
  local_130 = 0;
  local_12c = 0;
  local_100 = (undefined1 *)((long)&uStack_f8 + 4);
  uStack_114 = 0;
  uStack_108 = 0;
  uStack_f8 = 0;
  local_d8 = (undefined1 *)((long)&uStack_d0 + 4);
  local_f0 = 0;
  uStack_11c = 0;
  uStack_11a = 0;
  uStack_118 = 0;
  uStack_124 = 0;
  uStack_120 = 0;
  uStack_11e = 0;
  uStack_d0 = 0;
  local_c8 = (undefined1 *)((long)&uStack_c0 + 4);
  uStack_e8 = 0;
  uStack_dc = 0;
  uStack_c0 = 0;
  local_a0 = (undefined1 *)((long)&uStack_98 + 4);
  local_b8 = 0;
  uStack_ac = 0;
  uStack_aa = 0;
  uStack_a8 = 0;
  uStack_b4 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  uStack_a4 = 0;
  local_68 = 5;
  local_70 = "Local";
                    /* try { // try from 00e91a70 to 00e91a9f has its CatchHandler @ 00e92204 */
  uStack_ec = uStack_124;
  uStack_e4 = uStack_11c;
  uStack_e2 = uStack_11a;
  uStack_e0 = uStack_118;
  uVar2 = FUN_0122bc3c(plVar7,&local_70,0xffffffff);
  if (((int)uVar2 < 0) || (lVar9 = *(long *)(*plVar7 + (ulong)uVar2 * 8), lVar9 == 0)) {
    lVar9 = FUN_0122c33c();
  }
  FUN_00e94238(&local_138,lVar9);
  local_68 = 6;
  local_70 = "Mapped";
                    /* try { // try from 00e91ab4 to 00e91ae7 has its CatchHandler @ 00e92200 */
  uVar2 = FUN_0122bc3c(plVar7,&local_70,0xffffffff);
  if (((int)uVar2 < 0) || (lVar9 = *(long *)(*plVar7 + (ulong)uVar2 * 8), lVar9 == 0)) {
    lVar9 = FUN_0122c33c();
  }
  FUN_00e94238(&local_100,lVar9);
  local_68 = 6;
  local_70 = "Remote";
                    /* try { // try from 00e91afc to 00e91b2f has its CatchHandler @ 00e921fc */
  uVar2 = FUN_0122bc3c(plVar7,&local_70,0xffffffff);
  if (((int)uVar2 < 0) || (lVar9 = *(long *)(*plVar7 + (ulong)uVar2 * 8), lVar9 == 0)) {
    lVar9 = FUN_0122c33c();
  }
  FUN_00e94238(&local_c8,lVar9);
  uVar5 = FUN_009fa6cc(&local_138,param_1 + 0x2f0);
  if ((uVar5 & 1) == 0) {
LAB_00e91b64:
                    /* try { // try from 00e91b64 to 00e91c2b has its CatchHandler @ 00e923b0 */
    FUN_0121cbc8(param_1 + 0x2f0,&local_138,0,0x7fffffff);
    *(ulong *)(param_1 + 0x308) =
         CONCAT26(uStack_11a,CONCAT24(uStack_11c,CONCAT22(uStack_11e,uStack_120)));
    *(ulong *)(param_1 + 0x300) = CONCAT44(uStack_124,CONCAT22(uStack_126,uStack_128));
    *(ulong *)(param_1 + 0x30e) = CONCAT26(uStack_114,CONCAT42(uStack_118,uStack_11a));
    FUN_0121cbc8(param_1 + 0x318,&local_110,0,0x7fffffff);
    FUN_0121cbc8(param_1 + 0x328,&local_100,0,0x7fffffff);
    *(ulong *)(param_1 + 0x340) = CONCAT26(uStack_e2,CONCAT24(uStack_e4,uStack_e8));
    *(ulong *)(param_1 + 0x338) = CONCAT44(uStack_ec,local_f0);
    *(ulong *)(param_1 + 0x346) = CONCAT26(uStack_dc,CONCAT42(uStack_e0,uStack_e2));
    FUN_0121cbc8(param_1 + 0x350,&local_d8,0,0x7fffffff);
    FUN_0121cbc8(param_1 + 0x360,&local_c8,0,0x7fffffff);
    *(ulong *)(param_1 + 0x378) = CONCAT26(uStack_aa,CONCAT24(uStack_ac,uStack_b0));
    *(ulong *)(param_1 + 0x370) = CONCAT44(uStack_b4,local_b8);
    *(ulong *)(param_1 + 0x37e) = CONCAT26(uStack_a4,CONCAT42(uStack_a8,uStack_aa));
    FUN_0121cbc8(param_1 + 0x388,&local_a0,0,0x7fffffff);
    FUN_00e905c0(param_1);
  }
  else {
    uVar5 = FUN_009fa6cc(&local_100,param_1 + 0x328);
    if ((uVar5 & 1) == 0) goto LAB_00e91b64;
    uVar5 = FUN_009fa6cc(&local_c8,param_1 + 0x360);
    if ((uVar5 & 1) == 0) goto LAB_00e91b64;
  }
  FUN_0121c4d4(&local_a0);
  FUN_0121c4d4(&local_c8);
  FUN_0121c4d4(&local_d8);
  FUN_0121c4d4(&local_100);
  FUN_0121c4d4(&local_110);
  FUN_0121c4d4(&local_138);
LAB_00e91cb4:
  local_130 = *(undefined4 *)(param_1 + 0x2c0);
  puVar1 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0x2b8) != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)(param_1 + 0x2b8);
  }
  local_138._0_4_ = (int)puVar1;
  local_138._4_4_ = (undefined4)((ulong)puVar1 >> 0x20);
                    /* try { // try from 00e91ccc to 00e91cd3 has its CatchHandler @ 00e923ac */
  uVar6 = FUN_0121b4a8(&local_138);
  puVar4 = puVar4 + 4;
  local_130 = 4;
  local_138._0_4_ = 0x29e439;
  local_138._4_4_ = 0;
                    /* try { // try from 00e91cf0 to 00e91cfb has its CatchHandler @ 00e9239c */
  lVar9 = FUN_008ad5b4(puVar4,&local_138);
  lVar10 = *(long *)(lVar9 + 8);
  *(undefined8 *)(lVar9 + 8) = uVar6;
  if (*(int *)(lVar10 + -4) != 0) {
    pvVar12 = (void *)(lVar10 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
    if (iVar3 == 1) {
      operator_delete__(pvVar12);
    }
  }
  local_12c = 0;
  uStack_128 = 0;
  local_138._4_4_ = 0;
  local_130 = 0;
  uStack_126 = 0;
  uStack_124 = 0;
  uStack_120 = 0;
  local_138._0_4_ = 1;
                    /* try { // try from 00e91d48 to 00e91d4f has its CatchHandler @ 00e92360 */
  FUN_0104f968(&local_138,*(undefined2 *)(param_1 + 0x2dc));
  local_70 = (char *)((ulong)&local_138 | 4);
  local_68 = (int)local_138 + -1;
                    /* try { // try from 00e91d64 to 00e91d6b has its CatchHandler @ 00e9235c */
  uVar6 = FUN_0121b4a8(&local_70);
  local_70 = "port";
  local_68 = 4;
                    /* try { // try from 00e91d84 to 00e91d8f has its CatchHandler @ 00e9232c */
  lVar9 = FUN_008ad5b4(puVar4,&local_70);
  lVar10 = *(long *)(lVar9 + 8);
  *(undefined8 *)(lVar9 + 8) = uVar6;
  if (*(int *)(lVar10 + -4) != 0) {
    pvVar12 = (void *)(lVar10 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
    if (iVar3 == 1) {
      operator_delete__(pvVar12);
    }
  }
  local_68 = 3;
  local_70 = "udp";
                    /* try { // try from 00e91dd4 to 00e91ddb has its CatchHandler @ 00e92318 */
  uVar6 = FUN_0121b4a8(&local_70);
  local_70 = "transport";
  local_68 = 9;
                    /* try { // try from 00e91df4 to 00e91dff has its CatchHandler @ 00e922d8 */
  lVar9 = FUN_008ad5b4(puVar4,&local_70);
  lVar10 = *(long *)(lVar9 + 8);
  *(undefined8 *)(lVar9 + 8) = uVar6;
  if (*(int *)(lVar10 + -4) != 0) {
    pvVar12 = (void *)(lVar10 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
    if (iVar3 == 1) {
      operator_delete__(pvVar12);
    }
  }
  local_68 = *(undefined4 *)(param_1 + 0x3a8);
  local_70 = "";
  if (*(char **)(param_1 + 0x3a0) != (char *)0x0) {
    local_70 = *(char **)(param_1 + 0x3a0);
  }
                    /* try { // try from 00e91e48 to 00e91e4f has its CatchHandler @ 00e922c4 */
  uVar6 = FUN_0121b4a8(&local_70);
  local_70 = "localhost";
  local_68 = 9;
                    /* try { // try from 00e91e68 to 00e91e73 has its CatchHandler @ 00e92284 */
  lVar9 = FUN_008ad5b4(puVar4,&local_70);
  lVar10 = *(long *)(lVar9 + 8);
  *(undefined8 *)(lVar9 + 8) = uVar6;
  if (*(int *)(lVar10 + -4) != 0) {
    pvVar12 = (void *)(lVar10 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
    if (iVar3 == 1) {
      operator_delete__(pvVar12);
    }
  }
  local_68 = *(undefined4 *)(param_1 + 0x3b8);
  local_70 = "";
  if (*(char **)(param_1 + 0x3b0) != (char *)0x0) {
    local_70 = *(char **)(param_1 + 0x3b0);
  }
                    /* try { // try from 00e91ebc to 00e91ec3 has its CatchHandler @ 00e92270 */
  uVar6 = FUN_0121b4a8(&local_70);
  local_70 = "localport";
  local_68 = 9;
                    /* try { // try from 00e91edc to 00e91ee7 has its CatchHandler @ 00e92230 */
  lVar9 = FUN_008ad5b4(puVar4,&local_70);
  lVar10 = *(long *)(lVar9 + 8);
  *(undefined8 *)(lVar9 + 8) = uVar6;
  if (*(int *)(lVar10 + -4) != 0) {
    pvVar12 = (void *)(lVar10 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
    if (iVar3 == 1) {
      operator_delete__(pvVar12);
    }
  }
  puVar4 = local_78;
  piVar11 = (int *)*local_78;
  if ((piVar11[-1] == 7) && (*piVar11 == 0x75716552 && *(int *)((long)piVar11 + 3) == 0x74736575)) {
                    /* try { // try from 00e9210c to 00e92113 has its CatchHandler @ 00e923d4 */
    plVar7 = operator_new(0x50);
    *plVar7 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar7 + 1);
    plVar8 = *(long **)(param_1 + 0x60);
    plVar7[8] = 0;
    *plVar7 = (long)&PTR_FUN_013e7770;
    plVar7[4] = 0;
    plVar7[3] = 0;
    plVar7[6] = 0;
    plVar7[5] = 0;
    *(undefined8 *)((long)plVar7 + 0x37) = 0;
    if (plVar8 != (long *)0x0) {
                    /* try { // try from 00e92160 to 00e92163 has its CatchHandler @ 00e921b4 */
      lVar9 = (**(code **)(*plVar8 + 8))();
      plVar7[8] = lVar9;
    }
    local_78 = (undefined8 *)0x0;
    plVar7[9] = (long)puVar4;
    plVar7[1] = (long)"/builds/master/acrobits/siplib/src/SipisClientTransport.cpp";
    plVar7[2] = 0x2710000003b;
                    /* try { // try from 00e9218c to 00e92193 has its CatchHandler @ 00e921b8 */
    local_140 = plVar7;
    FUN_0109ecb0(param_1 + 0x400,&local_140);
    if (local_140 != (long *)0x0) {
      (**(code **)(*local_140 + 8))();
    }
  }
  else {
                    /* try { // try from 00e92048 to 00e9204f has its CatchHandler @ 00e923d4 */
    plVar7 = operator_new(0x50);
    *plVar7 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar7 + 1);
    plVar8 = *(long **)(param_1 + 0x30);
    plVar7[8] = 0;
    *plVar7 = (long)&PTR_FUN_013e7770;
    plVar7[4] = 0;
    plVar7[3] = 0;
    plVar7[6] = 0;
    plVar7[5] = 0;
    *(undefined8 *)((long)plVar7 + 0x37) = 0;
    if (plVar8 != (long *)0x0) {
                    /* try { // try from 00e9209c to 00e9209f has its CatchHandler @ 00e921e8 */
      lVar9 = (**(code **)(*plVar8 + 8))();
      plVar7[8] = lVar9;
    }
    local_78 = (undefined8 *)0x0;
    plVar7[9] = (long)puVar4;
    plVar7[1] = (long)"/builds/master/acrobits/siplib/src/SipisClientTransport.cpp";
    plVar7[2] = 0x2770000003b;
                    /* try { // try from 00e920c8 to 00e920cf has its CatchHandler @ 00e92208 */
    local_148 = plVar7;
    FUN_0109ecb0(param_1 + 0x400,&local_148);
    if (local_148 != (long *)0x0) {
      (**(code **)(*local_148 + 8))();
    }
  }
  return;
}

