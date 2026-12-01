// rea decompile_all
// name: FUN_00a9909c
// address: 0xa9909c
// body: available
// range: 0xa9909c-0xa99373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a9909c(long param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  char *local_b8;
  undefined4 local_b0 [8];
  char *local_90;
  undefined4 local_88;
  undefined1 auStack_80 [16];
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined4 *local_50;
  int local_48;
  
  lVar7 = (long)*(int *)(param_2 + 1);
  puVar1 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_2;
  }
  iVar3 = *(int *)(param_2 + 1) + 1;
  do {
    if (lVar7 == 0) {
      iVar3 = 0;
      break;
    }
    lVar2 = lVar7 + -1;
    lVar7 = lVar7 + -1;
    iVar3 = iVar3 + -1;
    uVar9 = (uint)*(byte *)((long)puVar1 + lVar2);
  } while ((uVar9 == 0x20) || (uVar9 - 9 < 5));
  puVar4 = (undefined8 *)FUN_0121d9a4(param_2,iVar3,0x7fffffff);
  uVar9 = *(uint *)(puVar4 + 1);
  puVar1 = &DAT_002bc31a;
  if ((undefined4 *)*puVar4 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar4;
  }
  if (uVar9 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    do {
      uVar8 = (uint)*(byte *)((long)puVar1 + uVar6);
      if ((uVar8 != 0x20 && 3 < uVar8 - 9) && (uVar8 == 0x20 || uVar8 - 9 != 4)) goto LAB_00a99160;
      uVar6 = uVar6 + 1;
    } while (uVar9 != uVar6);
    uVar6 = (ulong)uVar9;
  }
LAB_00a99160:
  uVar5 = FUN_0121d9a4(puVar4,0,uVar6);
  FUN_0121cbc8(param_2,uVar5,0,0x7fffffff);
  if (((DAT_0145b428 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_0145b428), iVar3 != 0)) {
    local_b0[0] = 6;
    local_b8 = "&euro;";
                    /* try { // try from 00a99338 to 00a99347 has its CatchHandler @ 00a99374 */
    FUN_0121c414(&DAT_0145b418,&local_b8);
    __cxa_atexit(FUN_00658b84,&DAT_0145b418,&PTR_LOOP_013a9710);
    __cxa_guard_release(&DAT_0145b428);
  }
  local_50 = &DAT_002bc31a;
  if (DAT_0145b418 != (undefined4 *)0x0) {
    local_50 = DAT_0145b418;
  }
  local_48 = DAT_0145b420;
  iVar3 = FUN_0121d6f4(param_2,&local_50,0);
  if (iVar3 != 0x7fffffff) {
    FUN_0121c350(auStack_80,param_2,0,iVar3);
    local_b0[0] = 3;
    local_b8 = (char *)&DAT_002998a0;
                    /* try { // try from 00a991f4 to 00a991ff has its CatchHandler @ 00a993ac */
    FUN_0121d03c(auStack_80,&local_b8);
    local_70 = local_64;
    local_68 = 0;
    local_64[0] = 0;
    FUN_0121c688(&local_70,auStack_80);
                    /* try { // try from 00a9922c to 00a9923b has its CatchHandler @ 00a9939c */
    FUN_0121c350(&local_90,param_2,DAT_0145b420 + iVar3,0x7fffffff);
    local_b8 = "";
    if (local_90 != (char *)0x0) {
      local_b8 = local_90;
    }
    local_b0[0] = local_88;
                    /* try { // try from 00a99254 to 00a9925f has its CatchHandler @ 00a9938c */
    FUN_0121d03c(&local_70,&local_b8);
    local_60 = local_54;
    local_58 = 0;
    local_54[0] = 0;
    FUN_0121c688(&local_60,&local_70);
    FUN_0121cd54(param_2,&local_60,0,0x7fffffff);
    FUN_0121c4d4(&local_60);
    FUN_0121c4d4(&local_90);
    FUN_0121c4d4(&local_70);
    FUN_0121c4d4(auStack_80);
  }
  FUN_0090283c(&local_b8);
  local_b8 = (char *)CONCAT71(local_b8._1_7_,1);
                    /* try { // try from 00a992cc to 00a992f3 has its CatchHandler @ 00a993c0 */
  FUN_0121cbc8(local_b0,param_2,0,0x7fffffff);
  (**(code **)**(undefined8 **)(param_1 + 0x30))
            (*(undefined8 **)(param_1 + 0x30),param_1 + 0x68,&local_b8);
  FUN_0090285c(&local_b8);
  return;
}

