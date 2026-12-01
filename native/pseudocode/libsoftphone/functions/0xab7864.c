// rea decompile_all
// name: FUN_00ab7864
// address: 0xab7864
// body: available
// range: 0xab7864-0xab7b77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ab7864(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,char param_5
                 )

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 auStack_108 [16];
  long *local_f8;
  undefined4 local_f0;
  undefined1 local_e8;
  long *local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined1 auStack_c8 [16];
  undefined4 *local_b8;
  undefined4 local_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  char local_84 [4];
  long *local_80;
  undefined1 auStack_78 [8];
  undefined8 local_70;
  undefined4 *local_60;
  undefined4 local_58;
  char *local_50;
  undefined8 local_48;
  
  local_48 = CONCAT44(local_48._4_4_,0x2b);
  local_50 = "CallThrough triggerGsmCall to template %{}\n";
  local_84[0] = param_5;
  FUN_00652d10(&local_f8,&local_50,param_3);
  local_80 = (long *)&DAT_002bc31a;
  if (local_f8 != (long *)0x0) {
    local_80 = local_f8;
  }
                    /* try { // try from 00ab78d4 to 00ab78db has its CatchHandler @ 00ab7bf0 */
  FUN_00c30fe4(&local_80);
  FUN_0121c4d4(&local_f8);
  if (*(long *)(param_1 + 0x78) != 0) {
    local_98 = 0;
    local_90 = 0;
    auStack_78._0_4_ = 0xc;
    local_80 = (long *)0x275be7;
                    /* try { // try from 00ab7908 to 00ab7923 has its CatchHandler @ 00ab7c20 */
    uVar1 = FUN_0091b1b0(&local_98,&local_80);
    FUN_0121cbc8(uVar1,param_3,0,0x7fffffff);
    auStack_78._0_4_ = 0xc;
    local_80 = (long *)0x2b7503;
                    /* try { // try from 00ab7938 to 00ab7953 has its CatchHandler @ 00ab7c1c */
    uVar1 = FUN_0091b1b0(&local_98,&local_80);
    FUN_0121cbc8(uVar1,param_4,0,0x7fffffff);
    local_b8 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0x18) != (undefined4 *)0x0) {
      local_b8 = *(undefined4 **)(param_1 + 0x18);
    }
    local_b0 = *(undefined4 *)(param_1 + 0x20);
                    /* try { // try from 00ab7978 to 00ab7993 has its CatchHandler @ 00ab7bec */
    FUN_00bb0fc4(&local_a8,DAT_014693a0,0,1,&local_b8,param_2,&local_98);
    local_f8 = (long *)0x0;
    local_f0 = 0;
    local_e8 = 0;
                    /* try { // try from 00ab79a8 to 00ab79af has its CatchHandler @ 00ab7be4 */
    puVar2 = (undefined8 *)FUN_01223c54(&local_f8);
    uStack_d8 = puVar2[1];
    local_e0 = (long *)*puVar2;
    local_50 = (char *)((long)&local_48 + 4);
    local_d0 = puVar2[2];
    local_60 = &DAT_002bc31a;
    if (local_a8 != (undefined4 *)0x0) {
      local_60 = local_a8;
    }
    local_58 = local_a0;
    local_48 = 0;
                    /* try { // try from 00ab79e4 to 00ab7a07 has its CatchHandler @ 00ab7c04 */
    local_80 = local_e0;
    auStack_78 = (undefined1  [8])uStack_d8;
    local_70 = local_d0;
    uVar1 = FUN_01223d98(&local_50,&local_60,&local_80);
    FUN_0121c350(auStack_c8,uVar1,0,0x7fffffff);
    FUN_0121c4d4(&local_50);
    FUN_0121cd54(&local_a8,auStack_c8,0,0x7fffffff);
    FUN_0121c4d4(auStack_c8);
    local_48 = CONCAT44(local_48._4_4_,0x41);
    local_50 = "CallThrough triggerGsmCall to number %{} immediate=%{}, cb ready\n";
                    /* try { // try from 00ab7a40 to 00ab7a53 has its CatchHandler @ 00ab7bdc */
    FUN_00ab669c(&local_f8,&local_50,&local_a8,local_84);
    local_80 = (long *)&DAT_002bc31a;
    if (local_f8 != (long *)0x0) {
      local_80 = local_f8;
    }
    auStack_78._0_4_ = local_f0;
                    /* try { // try from 00ab7a6c to 00ab7a73 has its CatchHandler @ 00ab7bd0 */
    FUN_00c30fe4(&local_80);
    FUN_0121c4d4(&local_f8);
    if (local_84[0] == '\0') {
      local_80 = (long *)CONCAT71(local_80._1_7_,1);
                    /* try { // try from 00ab7af4 to 00ab7b03 has its CatchHandler @ 00ab7bac */
      FUN_00ab6358(&local_f8,param_1 + 0x50,&local_80,&local_a8);
      local_80 = local_f8;
      local_f8 = (long *)0x0;
                    /* try { // try from 00ab7b10 to 00ab7b27 has its CatchHandler @ 00ab7b78 */
      FUN_0130ac14(&local_80,0,0,0,0);
      if (local_80 != (long *)0x0) {
        (**(code **)(*local_80 + 8))();
      }
      if (local_f8 != (long *)0x0) {
        (**(code **)(*local_f8 + 8))();
      }
    }
    else {
                    /* try { // try from 00ab7a84 to 00ab7a97 has its CatchHandler @ 00ab7bc8 */
      FUN_0121c350(auStack_108,&local_a8,0,0x7fffffff);
      local_80 = (long *)(auStack_78 + 4);
      puVar2 = *(undefined8 **)(param_1 + 0x78);
      auStack_78 = (undefined1  [8])((ulong)auStack_78 & 0xffffff0000000000);
      FUN_0121c688(&local_80,auStack_108);
                    /* try { // try from 00ab7ac4 to 00ab7ad3 has its CatchHandler @ 00ab7bb4 */
      (**(code **)*puVar2)(puVar2,1,&local_80);
      FUN_0121c4d4(&local_80);
      FUN_0121c4d4(auStack_108);
    }
    FUN_0121c4d4(&local_a8);
    FUN_007f4930(&local_98);
  }
  return;
}

