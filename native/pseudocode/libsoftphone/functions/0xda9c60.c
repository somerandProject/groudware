// rea decompile_all
// name: FUN_00da9c60
// address: 0xda9c60
// body: available
// range: 0xda9c60-0xdaa047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00da9f50) */
/* WARNING: Removing unreachable block (ram,0x00da9f68) */
/* WARNING: Removing unreachable block (ram,0x00da9eec) */
/* WARNING: Removing unreachable block (ram,0x00da9f08) */
/* WARNING: Removing unreachable block (ram,0x00da9f14) */
/* WARNING: Removing unreachable block (ram,0x00da9f1c) */
/* WARNING: Removing unreachable block (ram,0x00da9f34) */
/* WARNING: Removing unreachable block (ram,0x00da9f84) */
/* WARNING: Removing unreachable block (ram,0x00da9f9c) */

long FUN_00da9c60(uint *param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  undefined1 *local_70;
  undefined8 uStack_68;
  undefined1 *local_60;
  undefined8 uStack_58;
  char *local_50;
  uint local_48;
  
  uVar1 = *param_1;
  lVar5 = param_2 + 0x20;
  if (uVar1 < 3) {
    local_50 = (&PTR_s_Unspecified_013e7160)[(int)uVar1];
    local_48 = *(uint *)(&DAT_002d8d90 + (long)(int)uVar1 * 4);
  }
  else {
    local_48 = 3;
    local_50 = "!!!";
  }
  uVar3 = FUN_0121b4a8(&local_50);
  local_50 = "Media";
  local_48 = 5;
                    /* try { // try from 00da9ce0 to 00da9ceb has its CatchHandler @ 00daa0c0 */
  lVar4 = FUN_008ad5b4(lVar5,&local_50);
  lVar6 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar3;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar7 = (void *)(lVar6 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar2 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_60 = (undefined1 *)((long)&uStack_58 + 4);
  local_48 = param_1[4];
  local_50 = "";
  if (*(char **)(param_1 + 2) != (char *)0x0) {
    local_50 = *(char **)(param_1 + 2);
  }
  uStack_58 = 0;
                    /* try { // try from 00da9d48 to 00da9d53 has its CatchHandler @ 00daa0b8 */
  FUN_0121d03c(&local_60,&local_50);
                    /* try { // try from 00da9d54 to 00da9d5b has its CatchHandler @ 00daa0b0 */
  uVar3 = FUN_0121b69c(&local_60);
  local_50 = "DisplayName";
  local_48 = 0xb;
                    /* try { // try from 00da9d74 to 00da9d7f has its CatchHandler @ 00daa0a8 */
  lVar4 = FUN_008ad5b4(lVar5,&local_50);
  lVar6 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar3;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar7 = (void *)(lVar6 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar2 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_70 = (undefined1 *)((long)&uStack_68 + 4);
  local_48 = param_1[8];
  local_50 = "";
  if (*(char **)(param_1 + 6) != (char *)0x0) {
    local_50 = *(char **)(param_1 + 6);
  }
  uStack_68 = 0;
                    /* try { // try from 00da9dd4 to 00da9ddf has its CatchHandler @ 00daa0a0 */
  FUN_0121d03c(&local_70,&local_50);
                    /* try { // try from 00da9de0 to 00da9de7 has its CatchHandler @ 00daa098 */
  uVar3 = FUN_0121b69c(&local_70);
  local_50 = "DisplayNameShort";
  local_48 = 0x10;
                    /* try { // try from 00da9e00 to 00da9e0b has its CatchHandler @ 00daa090 */
  lVar4 = FUN_008ad5b4(lVar5,&local_50);
  lVar6 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar3;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar7 = (void *)(lVar6 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar2 == 1) {
      operator_delete__(pvVar7);
    }
  }
  uVar1 = param_1[10];
  local_50 = "BitsPerSecond";
  local_48 = 0xd;
                    /* try { // try from 00da9e54 to 00da9e67 has its CatchHandler @ 00daa0c8 */
  uVar3 = FUN_008ad5b4(lVar5,&local_50);
  FUN_0121e980(uVar3,uVar1);
  local_48 = param_1[0xe];
  local_50 = "";
  if (*(char **)(param_1 + 0xc) != (char *)0x0) {
    local_50 = *(char **)(param_1 + 0xc);
  }
                    /* try { // try from 00da9e80 to 00da9e87 has its CatchHandler @ 00daa08c */
  uVar3 = FUN_0121b4a8(&local_50);
  local_50 = "PayloadNumber";
  local_48 = 0xd;
                    /* try { // try from 00da9ea0 to 00da9eab has its CatchHandler @ 00daa048 */
  lVar5 = FUN_008ad5b4(lVar5,&local_50);
  lVar4 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar3;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar7 = (void *)(lVar4 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar2 == 1) {
      operator_delete__(pvVar7);
    }
  }
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(&local_60);
  if (*param_1 == 2) {
    local_90 = "VideoInfo";
    local_88 = 9;
    FUN_0081a9b4(param_2 + 0x10,&local_90);
  }
  else if (*param_1 == 1) {
    local_80 = "AudioInfo";
    local_78 = 9;
    lVar5 = FUN_0081a9b4(param_2 + 0x10,&local_80);
    uVar1 = param_1[0x10];
    local_48 = 0x11;
    local_50 = "SampleRateInHertz";
    uVar3 = FUN_008ad5b4(lVar5 + 0x20,&local_50);
    FUN_0121e980(uVar3,uVar1);
  }
  return param_2;
}

