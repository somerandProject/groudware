// rea decompile_all
// name: FUN_00b068d4
// address: 0xb068d4
// body: available
// range: 0xb068d4-0xb06b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00b068d4(long param_1,byte *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  char *local_160;
  undefined4 local_158;
  undefined **local_150;
  ulong uStack_148;
  long local_140;
  undefined7 uStack_138;
  undefined1 local_131;
  undefined7 uStack_130;
  undefined ***local_128;
  undefined4 *local_120;
  undefined4 local_118;
  undefined1 auStack_110 [8];
  int local_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [28];
  undefined1 local_94;
  char *local_90;
  undefined4 local_88;
  undefined **local_80;
  undefined4 local_78;
  undefined **local_70;
  ulong local_68;
  long local_60;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  undefined ***local_48;
  
  FUN_0121c350(&local_80,param_1 + 0x100,0,0x7fffffff);
  local_88 = 0xd;
  local_90 = "%{}?start=%{}";
                    /* try { // try from 00b06924 to 00b06933 has its CatchHandler @ 00b06b50 */
  FUN_00b06b74(auStack_110,&local_90,&local_80,param_1 + 0x300);
  FUN_0121cd54(&local_80,auStack_110,0,0x7fffffff);
  FUN_0121c4d4(auStack_110);
                    /* try { // try from 00b06950 to 00b0695b has its CatchHandler @ 00b06b48 */
  FUN_007fb294(auStack_110,param_1 + 0x100);
  local_70 = (undefined **)&DAT_002bc31a;
  if (local_80 != (undefined **)0x0) {
    local_70 = local_80;
  }
  local_68 = CONCAT44(local_68._4_4_,local_78);
                    /* try { // try from 00b0697c to 00b069cb has its CatchHandler @ 00b06b58 */
  FUN_0121cc9c(auStack_110,&local_70);
  uVar5 = *(undefined8 *)(param_1 + 0xf8);
  local_94 = local_108 != 0;
  FUN_00bb88d4();
  puVar2 = (undefined8 *)FUN_009ccf00();
  puVar4 = (undefined4 *)*puVar2;
  local_120 = &DAT_002bc31a;
  if (puVar4 != (undefined4 *)0x0) {
    local_120 = puVar4;
  }
  local_118 = puVar4[-1];
  FUN_00b5d774(uVar5,auStack_110,&local_120);
  uStack_148 = (ulong)*param_2;
  local_128 = &local_150;
  uStack_138 = 0;
  local_131 = 0;
  uStack_130 = 0;
  local_150 = &PTR_LAB_013d9430;
  local_70 = &PTR_LAB_013d9430;
  local_48 = &local_70;
  uStack_50 = 0;
  uStack_58 = 0;
  local_51 = 0;
                    /* try { // try from 00b06a0c to 00b06a1f has its CatchHandler @ 00b06b30 */
  local_140 = param_1;
  local_68 = uStack_148;
  local_60 = param_1;
  uVar1 = (**(code **)(**(long **)(param_1 + 0xf8) + 0x18))
                    (*(long **)(param_1 + 0xf8),&local_70,0,0,0);
  if (local_48 != (undefined ***)0x0) {
                    /* try { // try from 00b06a34 to 00b06a3b has its CatchHandler @ 00b06b2c */
    (*(code *)(*local_48)[3])(local_48,&local_70);
  }
  if (local_128 != (undefined ***)0x0) {
                    /* try { // try from 00b06a4c to 00b06a53 has its CatchHandler @ 00b06b28 */
    (*(code *)(*local_128)[3])(local_128,&local_150);
    local_128 = (undefined ***)0x0;
  }
  if ((uVar1 & 1) == 0) {
    local_158 = 0x37;
    local_160 = "Source::Broadsoft::fetchContacts, ERROR making request\n";
                    /* try { // try from 00b06a88 to 00b06a8f has its CatchHandler @ 00b06b20 */
    FUN_00c30fe4(&local_160);
    plVar3 = *(long **)(param_1 + 0xf8);
    *(undefined8 *)(param_1 + 0xf8) = 0;
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 8))();
    }
    local_70 = (undefined **)CONCAT44(local_70._4_4_,4);
                    /* try { // try from 00b06ab0 to 00b06abb has its CatchHandler @ 00b06b1c */
    FUN_009a9020(param_1,&local_70);
  }
  else {
    local_70 = (undefined **)CONCAT44(local_70._4_4_,2);
                    /* try { // try from 00b06a64 to 00b06a6f has its CatchHandler @ 00b06b24 */
    FUN_009a9020(param_1,&local_70);
  }
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(auStack_c0);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e0);
  FUN_0121c4d4(auStack_f0);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_110);
  FUN_0121c4d4(&local_80);
  return uVar1 & 1;
}

