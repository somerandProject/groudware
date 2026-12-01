// rea decompile_all
// name: FUN_00e96a34
// address: 0xe96a34
// body: available
// range: 0xe96a34-0xe96f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e96a34(long param_1)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  char *local_138;
  undefined4 local_130;
  undefined4 *local_128;
  undefined4 local_120;
  undefined4 *local_118;
  undefined4 local_110;
  undefined4 *local_108;
  undefined4 local_100;
  undefined4 *local_f8;
  undefined4 local_f0;
  long *local_e8;
  undefined4 local_e0;
  undefined8 local_d8;
  undefined6 uStack_d0;
  undefined2 uStack_ca;
  undefined6 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  if (*(int *)(param_1 + 0x94) != 1) {
    *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x94);
    *(undefined4 *)(param_1 + 0x94) = 1;
    FUN_0109f05c(param_1 + 0xa0);
    if (*(int *)(param_1 + 0x94) == 2) {
      if (*(int *)(param_1 + 0x90) == 3) {
        FUN_00e97cb8(param_1);
        goto LAB_00e96aa0;
      }
      FUN_00ea9594(param_1 + 0x750);
    }
    FUN_00e9bc74(param_1);
  }
LAB_00e96aa0:
  puVar10 = (undefined8 *)(param_1 + 0x30);
  if (*(int *)(param_1 + 0x68) != 0) {
    puVar10 = (undefined8 *)(param_1 + 0x60);
  }
  local_60 = (undefined *)((ulong)local_60 & 0xffffffffffff0000);
  local_f0 = *(undefined4 *)(puVar10 + 1);
  local_f8 = &DAT_002bc31a;
  if ((undefined4 *)*puVar10 != (undefined4 *)0x0) {
    local_f8 = (undefined4 *)*puVar10;
  }
  local_50 = "";
  if (*(char **)(param_1 + 0x70) != (char *)0x0) {
    local_50 = *(char **)(param_1 + 0x70);
  }
  uStack_48 = *(undefined4 *)(param_1 + 0x78);
  uVar2 = FUN_010a3ce4(&local_60,&local_50);
  uVar5 = (ulong)local_60 & 0xffff;
  if ((uVar2 & 1) == 0) {
    uVar5 = 0x1466;
  }
  FUN_010a4c58(&local_e8,&local_f8,uVar5);
  iVar1 = *(int *)(param_1 + 0xc0);
  if (iVar1 == *(int *)(param_1 + 0xc4)) {
                    /* try { // try from 00e96b30 to 00e96b3f has its CatchHandler @ 00e96f98 */
    FUN_00ea1244(param_1 + 0xb8,(long)iVar1,0,&local_e8);
  }
  else {
    puVar10 = (undefined8 *)(*(long *)(param_1 + 0xb8) + (long)iVar1 * 0x38);
    *(undefined4 *)(puVar10 + 1) = 0;
    *(undefined1 *)((long)puVar10 + 0xc) = 0;
    *puVar10 = (undefined1 *)((long)puVar10 + 0xc);
    FUN_0121c688(puVar10,&local_e8);
    *(undefined1 *)((long)puVar10 + 0x34) = 0;
    puVar10[5] = (undefined1 *)((long)puVar10 + 0x34);
    *(ulong *)((long)puVar10 + 0x1e) = CONCAT62(uStack_c8,uStack_ca);
    puVar10[3] = CONCAT26(uStack_ca,uStack_d0);
    puVar10[2] = local_d8;
    *(undefined4 *)(puVar10 + 6) = 0;
    FUN_0121c688(puVar10 + 5,auStack_c0);
    *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + 1;
  }
  FUN_0121c4d4(auStack_c0);
  FUN_0121c4d4(&local_e8);
  lVar6 = *(long *)(param_1 + 0xb8);
  lVar8 = (long)*(int *)(param_1 + 0xc0) + -1;
  if ((((((*(int *)(lVar6 + lVar8 * 0x38 + 0x10) == 0) &&
         (*(short *)(lVar6 + lVar8 * 0x38 + 0x14) == 0)) &&
        (*(short *)(lVar6 + lVar8 * 0x38 + 0x16) == 0)) &&
       ((*(short *)(lVar6 + lVar8 * 0x38 + 0x18) == 0 &&
        (*(short *)(lVar6 + lVar8 * 0x38 + 0x1a) == 0)))) &&
      ((*(short *)(lVar6 + lVar8 * 0x38 + 0x1c) == 0 &&
       ((*(short *)(lVar6 + lVar8 * 0x38 + 0x1e) == 0 &&
        (*(short *)(lVar6 + lVar8 * 0x38 + 0x20) == 0)))))) &&
     (*(short *)(lVar6 + lVar8 * 0x38 + 0x22) == 0)) {
    local_e0 = 0x12;
    local_e8 = (long *)0x27fdb5;
    FUN_0121c414(&local_108,&local_e8);
    lVar6 = *(long *)(param_1 + 0xb8) + (long)*(int *)(param_1 + 0xc0) * 0x38;
    puVar9 = *(undefined4 **)(lVar6 + -0x38);
    local_110 = *(undefined4 *)(lVar6 + -0x30);
    local_118 = &DAT_002bc31a;
    if (puVar9 != (undefined4 *)0x0) {
      local_118 = puVar9;
    }
                    /* try { // try from 00e96d00 to 00e96d0b has its CatchHandler @ 00e96f74 */
    FUN_0121d03c(&local_108,&local_118);
                    /* try { // try from 00e96d0c to 00e96d37 has its CatchHandler @ 00e96f78 */
    uVar3 = FUN_0108f990(0);
    FUN_01092b54(&local_e8,"/builds/master/acrobits/siplib/src/Xmpp.cpp",0xf10000002b,param_1 + 0x80
                 ,0,uVar3);
    plVar7 = local_e8;
    if (local_e8 != (long *)0x0) {
      local_50 = (char *)0x0;
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      uStack_48 = 0;
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
                    /* try { // try from 00e96d70 to 00e96e5f has its CatchHandler @ 00e96f84 */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_44,uStack_48);
      plVar7 = plVar7 + 8;
      local_80 = local_50;
      FUN_0117db64(plVar7,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x20;
      local_90 = "Xmpp::Shared::registerWithServer";
      local_a0 = local_60;
      FUN_0117d7a0(plVar7,&local_90,&local_a0);
      FUN_0117dc58(plVar7,&local_b0);
      plVar7 = local_e8;
      local_b0 = &DAT_0029b1fb;
      local_50 = (char *)0x0;
      uStack_48 = 0;
      uStack_a8 = 3;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_44,uStack_48);
      plVar7 = plVar7 + 8;
      local_80 = local_50;
      FUN_0117db64(plVar7,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x1b;
      local_90 = "\nQuerying DNS SRV record...";
      local_a0 = local_60;
      FUN_0117d7a0(plVar7,&local_90,&local_a0);
      FUN_0117dc58(plVar7,&local_b0);
      local_60 = &DAT_0029b1fb;
      uStack_48 = 10;
      local_50 = "Query Name";
      uStack_58 = 3;
                    /* try { // try from 00e96e80 to 00e96e93 has its CatchHandler @ 00e96f6c */
      FUN_008ad3f0(&local_e8,&local_50,&local_60,&local_108);
    }
    FUN_0109275c(&local_e8);
    local_128 = &DAT_002bc31a;
    if (local_108 != (undefined4 *)0x0) {
      local_128 = local_108;
    }
    local_120 = local_100;
                    /* try { // try from 00e96eb8 to 00e96ed3 has its CatchHandler @ 00e96f70 */
    FUN_00e9703c(&local_e8,*(undefined8 *)(param_1 + 8),&local_128,param_1,&LAB_00e9713c,0);
    plVar7 = local_e8;
    local_e8 = (long *)0x0;
    plVar4 = *(long **)(param_1 + 200);
    *(long **)(param_1 + 200) = plVar7;
    if ((plVar4 != plVar7) && (plVar4 != (long *)0x0)) {
      (**(code **)(*plVar4 + 8))();
      if (local_e8 != (long *)0x0) {
        (**(code **)(*local_e8 + 8))();
      }
      plVar7 = *(long **)(param_1 + 200);
    }
    if (plVar7 == (long *)0x0) {
      local_130 = 0x16;
      local_138 = "mComm.dns_query_srv().";
                    /* try { // try from 00e96f2c to 00e96f3b has its CatchHandler @ 00e96f68 */
      FUN_00e9783c(param_1,1,&local_138);
    }
    FUN_0121c4d4(&local_108);
  }
  else {
    FUN_00e97998(param_1);
  }
  return;
}

