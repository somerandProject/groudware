// rea decompile_all
// name: FUN_00d7bff8
// address: 0xd7bff8
// body: available
// range: 0xd7bff8-0xd7c223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d7bff8(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char *local_150;
  undefined4 local_148;
  char *local_140;
  undefined4 local_138;
  char *local_130;
  undefined4 local_128;
  char *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  long local_f0 [6];
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  ulong uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  undefined8 uStack_58;
  
  *param_1 = param_2;
  uVar3 = param_3[1];
  uVar2 = *param_3;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[2] = uVar3;
  param_1[1] = uVar2;
  *(undefined1 *)(param_1 + 7) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  local_60 = (char *)((long)&uStack_58 + 4);
  *(uint *)(param_1 + 3) =
       *(int *)(param_1 + 2) + ((uint)(*(int *)((long)param_1 + 0x14) - *(int *)(param_1 + 2)) >> 2)
  ;
  uStack_58 = 0;
                    /* try { // try from 00d7c068 to 00d7c093 has its CatchHandler @ 00d7c234 */
  uVar2 = FUN_0108f990(0);
  FUN_01092b54(local_f0,"/builds/master/acrobits/siplib/src/Rtp_AdaptiveJitterBuffer.cpp",
               0x2a0000003f,&local_60,0,uVar2);
  FUN_0121c4d4(&local_60);
  if (local_f0[0] != 0) {
    local_60 = (char *)0x0;
    uStack_58 = uStack_58 & 0xffffffff00000000;
    uStack_b8 = 3;
    local_c0 = &DAT_0029b1fb;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = (undefined *)0x0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
                    /* try { // try from 00d7c0d0 to 00d7c133 has its CatchHandler @ 00d7c244 */
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    lVar1 = local_f0[0] + 0x40;
    uStack_88 = uStack_58;
    local_90 = local_60;
    FUN_0117db64(lVar1,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_98 = 0x2f;
    local_a0 = "Rtp::AdaptiveJitterBuffer::AdaptiveJitterBuffer";
    local_b0 = local_70;
    FUN_0117d7a0(lVar1,&local_a0,&local_b0);
    FUN_0117dc58(lVar1,&local_c0);
    local_100 = "Clock Rate";
    local_f8 = 10;
    local_110 = "%{} Hz";
    local_108 = 6;
                    /* try { // try from 00d7c15c to 00d7c16f has its CatchHandler @ 00d7c230 */
    uVar2 = FUN_008e24ac(local_f0,&local_100,&local_110,param_3);
    local_70 = &DAT_0029b1fb;
    uStack_58 = CONCAT44(uStack_58._4_4_,9);
    local_60 = "Bandwidth";
    uStack_68 = 3;
                    /* try { // try from 00d7c194 to 00d7c19f has its CatchHandler @ 00d7c22c */
    uVar2 = FUN_00d76824(uVar2,&local_60,&local_70,(long)param_3 + 4);
    local_118 = 9;
    local_120 = "Min Delay";
    local_130 = "%{} TU";
    local_128 = 6;
                    /* try { // try from 00d7c1c8 to 00d7c1d3 has its CatchHandler @ 00d7c228 */
    uVar2 = FUN_009d2cd4(uVar2,&local_120,&local_130,param_3 + 1);
    local_150 = "%{} TU";
    local_148 = 6;
    local_138 = 9;
    local_140 = "Max Delay";
                    /* try { // try from 00d7c1f4 to 00d7c1ff has its CatchHandler @ 00d7c224 */
    FUN_009d2cd4(uVar2,&local_140,&local_150,(long)param_3 + 0xc);
  }
  FUN_0109275c(local_f0);
  return;
}

