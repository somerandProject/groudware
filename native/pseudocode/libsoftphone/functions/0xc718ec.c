// rea decompile_all
// name: FUN_00c718ec
// address: 0xc718ec
// body: available
// range: 0xc718ec-0xc71a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c718ec(undefined8 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  ulong uVar3;
  int local_98 [4];
  undefined2 uStack_86;
  undefined4 uStack_84;
  undefined2 uStack_80;
  undefined4 *local_78;
  undefined8 *local_70;
  char *apcStack_60 [4];
  ulong local_40;
  int local_38;
  
  iVar1 = FUN_006af304(&DAT_014a8e98);
  if (0x15 < iVar1) {
    apcStack_60[3] = (char *)0x23;
    apcStack_60[2] = "android.permission.READ_PHONE_STATE";
    uVar3 = FUN_01302404(apcStack_60 + 2);
    if ((uVar3 & 1) != 0) {
      FUN_00c71374(&local_78,param_2 & 1,param_3);
      if ((*(char **)((long)apcStack_60 + *(long *)(local_78 + -6)) == (char *)0x0) ||
         (**(char **)((long)apcStack_60 + *(long *)(local_78 + -6)) != '\0')) {
        local_98[2] = 0;
        local_98[0] = 0x2bc31a;
        local_98[1] = 0;
                    /* try { // try from 00c7197c to 00c71987 has its CatchHandler @ 00c71a9c */
        FUN_0121c414(param_1,local_98);
      }
      else {
                    /* try { // try from 00c71a14 to 00c71a1f has its CatchHandler @ 00c71a94 */
        uVar2 = FUN_012fe5cc(&local_78);
        stack0xffffffffffffff74 = 0;
        local_98[1] = 0;
        local_98[2] = 0;
        uStack_86 = 0;
        uStack_84 = 0;
        uStack_80 = 0;
        local_98[0] = 1;
                    /* try { // try from 00c71a38 to 00c71a3f has its CatchHandler @ 00c71a90 */
        FUN_0104f834(local_98,uVar2);
        local_40 = (ulong)local_98 | 4;
        local_38 = local_98[0] + -1;
                    /* try { // try from 00c71a54 to 00c71a5f has its CatchHandler @ 00c71a8c */
        FUN_0121c414(param_1,&local_40);
      }
      local_70 = &DAT_013a97e0;
      FUN_0126cb58(apcStack_60);
      return;
    }
  }
  FUN_012fc1f8(&local_78);
                    /* try { // try from 00c71998 to 00c719a3 has its CatchHandler @ 00c71ac8 */
  FUN_012fc304(local_98,&local_78);
  local_70 = &DAT_013a97e0;
  FUN_0126cb58(apcStack_60);
  if ((uStack_84._3_1_ == '\0') && (2 < local_98[2])) {
                    /* try { // try from 00c719fc to 00c71a0f has its CatchHandler @ 00c71a98 */
    FUN_0121c350(param_1,local_98,3,0x7fffffff);
  }
  else {
    local_70 = (undefined8 *)((ulong)local_70 & 0xffffffff00000000);
    local_78 = &DAT_002bc31a;
                    /* try { // try from 00c719dc to 00c719e7 has its CatchHandler @ 00c71aac */
    FUN_0121c414(param_1,&local_78);
  }
  if (uStack_84._3_1_ == '\0') {
    FUN_0121c4d4(local_98);
  }
  return;
}

