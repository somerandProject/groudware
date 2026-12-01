// rea decompile_all
// name: FUN_01090174
// address: 0x1090174
// body: available
// range: 0x1090174-0x109033b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01090174(char *param_1,undefined8 param_2,long param_3,long param_4)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  undefined *local_100;
  undefined4 local_f8;
  int local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined2 uStack_e0;
  undefined2 uStack_de;
  undefined6 uStack_dc;
  ulong local_d0;
  int local_c8;
  undefined *local_c0;
  undefined4 local_b8;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined6 uStack_a0;
  undefined2 local_9a;
  undefined6 uStack_98;
  char *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  char *local_60;
  undefined8 uStack_58;
  undefined4 *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  if (*param_1 == '\0') {
    uStack_98 = 0;
    uStack_a0 = 0;
    local_9a = 0;
    FUN_01237034(&uStack_a0,*(undefined8 *)(param_3 + 0x20));
    FUN_01221e44(&local_50,&uStack_a0,5);
    local_b0 = &DAT_002bc31a;
    if (local_50 != (undefined4 *)0x0) {
      local_b0 = local_50;
    }
    local_a8 = uStack_48;
                    /* try { // try from 010901e8 to 010901f3 has its CatchHandler @ 0109034c */
    uVar1 = FUN_0121d03c(param_2,&local_b0);
    local_b8 = 2;
    local_c0 = &DAT_00293f93;
                    /* try { // try from 01090208 to 0109020f has its CatchHandler @ 01090348 */
    uVar1 = FUN_0121d03c(uVar1,&local_c0);
    uStack_e4 = 0;
    uStack_e0 = 0;
    uStack_ec = 0;
    uStack_e8 = 0;
    uStack_de = 0;
    uStack_dc = 0;
    local_f0 = 1;
                    /* try { // try from 01090230 to 01090237 has its CatchHandler @ 01090344 */
    FUN_0104fa58(&local_f0,*(undefined8 *)(param_3 + 0x20));
    local_d0 = (ulong)&local_f0 | 4;
    local_c8 = local_f0 + -1;
                    /* try { // try from 0109024c to 01090257 has its CatchHandler @ 01090340 */
    uVar1 = FUN_0121d03c(uVar1,&local_d0);
    local_f8 = 1;
    local_100 = &DAT_002bf2eb;
                    /* try { // try from 0109026c to 01090273 has its CatchHandler @ 0109033c */
    FUN_0121d03c(uVar1,&local_100);
    FUN_0121c4d4(&local_50);
    if (param_4 != 0) {
      lVar2 = *(long *)(param_3 + 0x20);
      lVar3 = *(long *)(param_4 + 0x20);
      local_f0 = 0;
      uStack_ec = 0;
      uStack_e8 = 0;
      local_50 = (undefined4 *)0x0;
      uStack_48 = 0;
      local_90 = " (%{+f} ms)";
      uStack_88 = 0xb;
      uStack_58 = CONCAT44(uStack_84,0xb);
      local_60 = " (%{+f} ms)";
      FUN_0117da1c(&local_f0,&local_50,&local_90,&local_60);
      uStack_68 = CONCAT44(uStack_e4,uStack_e8);
      local_70 = CONCAT44(uStack_ec,local_f0);
      FUN_0117db64(param_2,&local_70);
      uStack_78 = CONCAT44(uStack_44,uStack_48);
      local_80 = local_50;
      FUN_0117ede4((float)((double)(lVar2 - lVar3) / 1000.0),param_2,&local_80);
      FUN_0117dc58(param_2,&local_90);
    }
  }
  return param_2;
}

