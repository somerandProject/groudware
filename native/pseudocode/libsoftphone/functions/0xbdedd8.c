// rea decompile_all
// name: FUN_00bdedd8
// address: 0xbdedd8
// body: available
// range: 0xbdedd8-0xbdf00b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00bdedd8(long param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined4 *local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined4 local_38;
  
  local_40 = DAT_014696e0;
  local_38 = DAT_014696e8;
  FUN_0121c414(auStack_60,&local_40);
  puVar3 = *(undefined4 **)(param_1 + 0xd0);
  uVar1 = *(undefined4 *)(param_1 + 0xd8);
                    /* try { // try from 00bdee1c to 00bdee2f has its CatchHandler @ 00bdf068 */
  FUN_0121c350(&local_40,auStack_60,0,0x7fffffff);
  local_50 = &DAT_002bc31a;
  if (puVar3 != (undefined4 *)0x0) {
    local_50 = puVar3;
  }
                    /* try { // try from 00bdee48 to 00bdee5f has its CatchHandler @ 00bdf054 */
  local_48 = uVar1;
  iVar2 = FUN_00bddb84(param_1,
                       "INSERT INTO applicationBackup(storageType, storageData) VALUES(?, ?)",
                       &local_40,&local_50);
  FUN_0121c4d4(&local_40);
  FUN_0121c4d4(auStack_60);
  if (iVar2 == 0) {
    local_40 = DAT_014696f0;
    local_38 = DAT_014696f8;
    FUN_0121c414(auStack_70,&local_40);
    puVar3 = *(undefined4 **)(param_1 + 0xe0);
    uVar1 = *(undefined4 *)(param_1 + 0xe8);
                    /* try { // try from 00bdeea4 to 00bdeeb7 has its CatchHandler @ 00bdf048 */
    FUN_0121c350(&local_40,auStack_70,0,0x7fffffff);
    local_50 = &DAT_002bc31a;
    if (puVar3 != (undefined4 *)0x0) {
      local_50 = puVar3;
    }
                    /* try { // try from 00bdeec8 to 00bdeedf has its CatchHandler @ 00bdf03c */
    local_48 = uVar1;
    iVar2 = FUN_00bddb84(param_1,
                         "INSERT INTO applicationBackup(storageType, storageData) VALUES(?, ?)",
                         &local_40,&local_50);
    FUN_0121c4d4(&local_40);
    FUN_0121c4d4(auStack_70);
    if (iVar2 == 0) {
      local_40 = DAT_01469700;
      local_38 = DAT_01469708;
      FUN_0121c414(auStack_80,&local_40);
      puVar3 = *(undefined4 **)(param_1 + 0xf0);
      uVar1 = *(undefined4 *)(param_1 + 0xf8);
                    /* try { // try from 00bdef24 to 00bdef37 has its CatchHandler @ 00bdf030 */
      FUN_0121c350(&local_40,auStack_80,0,0x7fffffff);
      local_50 = &DAT_002bc31a;
      if (puVar3 != (undefined4 *)0x0) {
        local_50 = puVar3;
      }
                    /* try { // try from 00bdef48 to 00bdef5f has its CatchHandler @ 00bdf024 */
      local_48 = uVar1;
      iVar2 = FUN_00bddb84(param_1,
                           "INSERT INTO applicationBackup(storageType, storageData) VALUES(?, ?)",
                           &local_40,&local_50);
      FUN_0121c4d4(&local_40);
      FUN_0121c4d4(auStack_80);
      if (iVar2 == 0) {
        local_40 = DAT_01469710;
        local_38 = DAT_01469718;
        FUN_0121c414(auStack_90,&local_40);
        puVar3 = *(undefined4 **)(param_1 + 0x100);
        uVar1 = *(undefined4 *)(param_1 + 0x108);
                    /* try { // try from 00bdefa4 to 00bdefb7 has its CatchHandler @ 00bdf018 */
        FUN_0121c350(&local_40,auStack_90,0,0x7fffffff);
        local_50 = &DAT_002bc31a;
        if (puVar3 != (undefined4 *)0x0) {
          local_50 = puVar3;
        }
                    /* try { // try from 00bdefc8 to 00bdefdf has its CatchHandler @ 00bdf00c */
        local_48 = uVar1;
        iVar2 = FUN_00bddb84(param_1,
                             "INSERT INTO applicationBackup(storageType, storageData) VALUES(?, ?)",
                             &local_40,&local_50);
        FUN_0121c4d4(&local_40);
        FUN_0121c4d4(auStack_90);
      }
    }
  }
  return iVar2;
}

