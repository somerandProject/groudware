// rea decompile_all
// name: FUN_00d6f920
// address: 0xd6f920
// body: available
// range: 0xd6f920-0xd6fe2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d6f920(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,undefined8 param_6,undefined8 param_7,undefined8 *param_8)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  long local_130 [6];
  undefined *local_100;
  undefined8 uStack_f8;
  char *local_f0;
  ulong uStack_e8;
  char *local_e0;
  undefined8 uStack_d8;
  char *local_d0;
  ulong uStack_c8;
  char *local_c0;
  ulong uStack_b8;
  char *local_b0;
  ulong uStack_a8;
  char *local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  param_1[4] = param_3;
  param_1[5] = param_4;
  *param_1 = &PTR_FUN_013e66a8;
  param_1[1] = &PTR_LAB_013e6720;
  param_1[2] = &PTR_LAB_013e6790;
  param_1[3] = param_2;
  uVar15 = param_5[3];
  uVar14 = param_5[2];
  uVar11 = param_5[5];
  uVar10 = param_5[4];
  uVar5 = *(undefined8 *)((long)param_5 + 0x2d);
  uVar13 = param_5[1];
  uVar12 = *param_5;
  *(undefined8 *)((long)param_1 + 0x65) = *(undefined8 *)((long)param_5 + 0x35);
  *(undefined8 *)((long)param_1 + 0x5d) = uVar5;
  param_1[9] = uVar15;
  param_1[8] = uVar14;
  param_1[0xb] = uVar11;
  param_1[10] = uVar10;
  param_1[7] = uVar13;
  param_1[6] = uVar12;
  FUN_008f20c8(param_1 + 0xe,param_5 + 8);
                    /* try { // try from 00d6f9a8 to 00d6f9ab has its CatchHandler @ 00d6fee4 */
  FUN_008f20c8(param_1 + 0x10,param_5 + 10);
  puVar1 = param_1 + 0x15;
  *(undefined4 *)(param_1 + 0x12) = *(undefined4 *)(param_5 + 0xc);
  uVar5 = param_5[0xd];
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_5 + 0xe);
  param_1[0x13] = uVar5;
                    /* try { // try from 00d6f9cc to 00d6f9df has its CatchHandler @ 00d6fed8 */
  FUN_0121c350(puVar1,param_6,0,0x7fffffff);
  param_1[0x17] = param_7;
  iVar4 = *(int *)(param_8 + 1);
  pcVar6 = (char *)*param_8;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  if (0 < iVar4) {
    uStack_a8 = CONCAT44(uStack_a8._4_4_,iVar4);
                    /* try { // try from 00d6fa04 to 00d6fa0f has its CatchHandler @ 00d6fe80 */
    local_b0 = pcVar6;
    FUN_00d7776c(param_1 + 0x18,&local_b0);
  }
                    /* try { // try from 00d6fa14 to 00d6fa1b has its CatchHandler @ 00d6fecc */
  FUN_0132b014();
  lVar7 = param_1[4];
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  param_1[0x2c] = 0;
  param_1[0x2b] = 0;
  param_1[0x30] = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[0x28] = 0;
  param_1[0x27] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  *(undefined4 *)((long)param_1 + 0x104) = 0x80;
  *(undefined4 *)(param_1 + 0x24) = 8000;
  param_1[0x29] = 0;
  param_1[0x2c] = 0x3fd0000000000000;
  *(undefined8 *)((long)param_1 + 0x154) = 0x1f40000007d0;
  param_1[0x2f] = 0x3fd0000000000000;
  *(undefined8 *)((long)param_1 + 0x16c) = 0x1f40000007d0;
  *(undefined1 *)((long)param_1 + 0x182) = 1;
                    /* try { // try from 00d6faa4 to 00d6facf has its CatchHandler @ 00d6ff38 */
  uVar5 = FUN_0108f990(0);
  FUN_01092b54(local_130,"/builds/master/acrobits/siplib/src/Rtp_Audio.cpp",0x56e00000030,
               lVar7 + 0x10,0,uVar5);
  if (local_130[0] != 0) {
    local_b0 = (char *)0x0;
    uStack_a8 = uStack_a8 & 0xffffffff00000000;
    uStack_f8 = CONCAT44(uStack_f8._4_4_,3);
    local_100 = &DAT_0029b1fb;
    local_78 = (char *)0x0;
    uStack_70 = 0;
    uStack_b8 = uStack_f8;
    local_c0 = "%{}";
                    /* try { // try from 00d6fb04 to 00d6fb6b has its CatchHandler @ 00d6ff44 */
    FUN_0117da1c(&local_b0,&local_78,&local_100,&local_c0);
    lVar7 = local_130[0] + 0x40;
    uStack_c8 = uStack_a8;
    local_d0 = local_b0;
    FUN_0117db64(lVar7,&local_d0);
    uStack_e8 = CONCAT44(uStack_6c,uStack_70);
    uStack_d8 = CONCAT44(uStack_d8._4_4_,0x27);
    local_e0 = "Rtp::Private::AudioIo::Session::Session";
    local_f0 = local_78;
    FUN_0117d7a0(lVar7,&local_e0,&local_f0);
    FUN_0117dc58(lVar7,&local_100);
    local_78 = "%{}";
    uStack_a8 = CONCAT44(uStack_a8._4_4_,0x11);
    local_b0 = "Sink Payload Name";
    uStack_70 = 3;
                    /* try { // try from 00d6fb8c to 00d6fb9f has its CatchHandler @ 00d6fe7c */
    uVar5 = FUN_00d76558(local_130,&local_b0,&local_78,puVar1);
    local_100 = (undefined *)((long)&uStack_f8 + 4);
    uStack_f8 = 0;
    if (*(int *)(param_1 + 0x19) != 0) {
      lVar7 = 0;
      uVar9 = 0;
      do {
        if (uVar9 != 0) {
                    /* try { // try from 00d6fbd8 to 00d6fbe7 has its CatchHandler @ 00d6ff4c */
          FUN_0121d138(&local_100,10,1);
        }
        local_f0 = "%{3d}: %{}";
        lVar8 = param_1[0x18];
        uStack_e8 = CONCAT44(uStack_e8._4_4_,10);
        local_78 = (char *)0x0;
        uStack_70 = 0;
        local_c0 = (char *)0x0;
        uStack_b8 = uStack_b8 & 0xffffffff00000000;
        uStack_c8 = uStack_e8;
        local_d0 = "%{3d}: %{}";
                    /* try { // try from 00d6fc0c to 00d6fccf has its CatchHandler @ 00d6ff50 */
        FUN_0117da1c(&local_78,&local_c0,&local_f0,&local_d0);
        uStack_d8 = CONCAT44(uStack_6c,uStack_70);
        local_e0 = local_78;
        FUN_0117db64(&local_100,&local_e0);
        uVar3 = *(uint *)(lVar8 + lVar7);
        uVar2 = -uVar3;
        if (-1 < (int)uVar3) {
          uVar2 = uVar3;
        }
        uStack_a8 = uStack_b8;
        local_b0 = local_c0;
        FUN_0117e344(&local_100,uVar2,uVar3 >> 0x1f,4,&local_b0);
        local_78 = (char *)0x0;
        uStack_70 = 0;
        local_c0 = (char *)0x0;
        uStack_b8 = uStack_b8 & 0xffffffff00000000;
        uStack_c8 = uStack_e8;
        local_d0 = local_f0;
        FUN_0117da1c(&local_78,&local_c0,&local_f0,&local_d0);
        uStack_d8 = CONCAT44(uStack_6c,uStack_70);
        local_e0 = local_78;
        FUN_0117db64(&local_100,&local_e0);
        lVar8 = lVar8 + lVar7;
        pcVar6 = *(char **)(lVar8 + 8);
        local_b0 = "";
        if (pcVar6 != (char *)0x0) {
          local_b0 = pcVar6;
        }
        uStack_a8 = CONCAT44(uStack_a8._4_4_,*(undefined4 *)(lVar8 + 0x10));
        FUN_0121d03c(&local_100,&local_b0);
        FUN_0117dc58(&local_100,&local_f0);
        uVar9 = uVar9 + 1;
        lVar7 = lVar7 + 0x18;
      } while (uVar9 != *(uint *)(param_1 + 0x19));
    }
    local_b0 = "Payload Map";
    local_78 = "%{}";
    uStack_a8 = CONCAT44(uStack_a8._4_4_,0xb);
    uStack_70 = 3;
                    /* try { // try from 00d6fd0c to 00d6fd1f has its CatchHandler @ 00d6fe78 */
    uVar5 = FUN_008ad3f0(uVar5,&local_b0,&local_78,&local_100);
    local_78 = "CodecOptions";
    uStack_70 = 0xc;
                    /* try { // try from 00d6fd38 to 00d6fd3f has its CatchHandler @ 00d6fe74 */
    local_d0 = (char *)FUN_0121b4a8(&local_78);
                    /* try { // try from 00d6fd44 to 00d6fd4f has its CatchHandler @ 00d6fe40 */
    FUN_0122c578(&local_b0,&local_d0);
    if (*(int *)(local_d0 + -4) != 0) {
      pcVar6 = local_d0 + -8;
      iVar4 = FUN_013a0a00(0xffffffff,pcVar6);
      if (iVar4 == 1) {
        operator_delete__(pcVar6);
      }
    }
                    /* try { // try from 00d6fd7c to 00d6fd9f has its CatchHandler @ 00d6ff28 */
    FUN_00d07194(param_1 + 6,&local_b0);
    FUN_0122cb4c(&local_c0,&local_b0,2,0);
    FUN_0122c6f4(&local_b0);
    local_78 = "%{}";
    uStack_a8 = CONCAT44(uStack_a8._4_4_,0xd);
    local_b0 = "Codec Options";
    uStack_70 = 3;
                    /* try { // try from 00d6fdc8 to 00d6fddf has its CatchHandler @ 00d6fe30 */
    FUN_00aa5c60(uVar5,&local_b0,&local_78,&local_c0);
    FUN_0121c4d4(&local_c0);
    FUN_0121c4d4(&local_100);
  }
  FUN_0109275c(local_130);
                    /* try { // try from 00d6fdfc to 00d6fe0f has its CatchHandler @ 00d6fec8 */
  FUN_00d6a880(param_1[3],param_1,param_1 + 6,puVar1,param_1 + 1);
  return;
}

