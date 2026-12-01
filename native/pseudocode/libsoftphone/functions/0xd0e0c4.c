// rea decompile_all
// name: FUN_00d0e0c4
// address: 0xd0e0c4
// body: available
// range: 0xd0e0c4-0xd0e32b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d0e0c4(long *param_1,undefined4 param_2,ulong param_3)

{
  undefined1 *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  void *__s;
  long lVar6;
  undefined1 *local_e8;
  undefined8 uStack_e0;
  undefined4 local_b8 [2];
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  ulong uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined4 *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  ulong uStack_48;
  
  local_b8[0] = param_2;
  uVar4 = FUN_0108f990(0);
  FUN_01092b54(&local_e8,"/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp",0xfda00000036,
               param_1 + 1,0,uVar4);
  puVar1 = local_e8;
  if (local_e8 != (undefined1 *)0x0) {
    local_50 = (char *)0x0;
    uStack_48 = uStack_48 & 0xffffffff00000000;
    uStack_a8 = 3;
    local_b0 = &DAT_0029b1fb;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_60 = (undefined4 *)0x0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
                    /* try { // try from 00d0e154 to 00d0e1b7 has its CatchHandler @ 00d0e364 */
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    puVar1 = puVar1 + 0x40;
    uStack_78 = uStack_48;
    local_80 = local_50;
    FUN_0117db64(puVar1,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x26;
    local_90 = "Rtp::Private::NetworkZrtp::reportError";
    local_a0 = local_60;
    FUN_0117d7a0(puVar1,&local_90,&local_a0);
    FUN_0117dc58(puVar1,&local_b0);
    FUN_00d086b8(&local_70,local_b8);
    local_60 = (undefined4 *)&DAT_0029b1fb;
    uStack_48 = CONCAT44(uStack_48._4_4_,4);
    local_50 = "Code";
    uStack_58 = 3;
                    /* try { // try from 00d0e1e4 to 00d0e1f7 has its CatchHandler @ 00d0e34c */
    FUN_008bcf9c(&local_e8,&local_50,&local_60,&local_70);
  }
  FUN_0109275c(&local_e8);
  local_70 = (undefined *)CONCAT44(local_70._4_4_,param_2);
  puVar5 = operator_new(0x40);
  lVar3 = param_1[0x14];
  lVar6 = param_1[0x1c];
  *(undefined8 *)(puVar5 + 4) = 0;
  *(undefined8 *)(puVar5 + 6) = 0;
  *puVar5 = 10;
  *(undefined8 *)(puVar5 + 0xc) = 0;
  *(undefined8 *)(puVar5 + 0xe) = 0;
  puVar5[8] = (int)lVar6;
  *(int *)(param_1 + 0x14) = (int)lVar3 + 1;
  lVar6 = *param_1;
  *(undefined8 *)(puVar5 + 2) = 0;
  *(undefined8 *)(puVar5 + 9) = 0x4b000000096;
                    /* try { // try from 00d0e254 to 00d0e25b has its CatchHandler @ 00d0e350 */
  local_60 = puVar5;
  FUN_00d1f118(puVar5 + 2,(int)lVar3,*(undefined4 *)(*(long *)(lVar6 + 8) + 0x10),&local_70);
  iVar2 = (int)param_1[0x16];
  local_60 = (undefined4 *)0x0;
  if (iVar2 == *(int *)((long)param_1 + 0xb4)) {
                    /* try { // try from 00d0e278 to 00d0e287 has its CatchHandler @ 00d0e33c */
    FUN_00d245c0(param_1 + 0x15,(long)iVar2,0,puVar5,1);
  }
  else {
    *(undefined4 **)(param_1[0x15] + (long)iVar2 * 8) = puVar5;
    *(int *)(param_1 + 0x16) = iVar2 + 1;
  }
  if ((param_3 & 1) != 0) {
    local_50 = "/builds/master/acrobits/siplib/src/Rtp_NetworkZrtp.cpp";
    local_e8 = (undefined1 *)((long)&uStack_e0 + 4);
    uStack_48 = 0xff000000036;
    uStack_e0 = 0;
                    /* try { // try from 00d0e2c8 to 00d0e2d7 has its CatchHandler @ 00d0e32c */
    FUN_00d0cd88(param_1,param_2,&local_50,&local_e8);
    FUN_0121c4d4(&local_e8);
  }
  puVar5 = local_60;
  if (local_60 != (undefined4 *)0x0) {
    local_60[4] = 0;
    __s = *(void **)(local_60 + 2);
    if (local_60[5] != 0) {
      memset(__s,0,(long)(int)local_60[5]);
      __s = *(void **)(puVar5 + 2);
    }
    if (__s != (void *)0x0) {
      operator_delete__(__s);
    }
    operator_delete(puVar5);
  }
  return;
}

