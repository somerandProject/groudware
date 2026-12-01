// rea decompile_all
// name: FUN_00940660
// address: 0x940660
// body: available
// range: 0x940660-0x94093f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00940660(undefined4 *param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  long *plVar2;
  long **pplVar3;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined7 uStack_1f8;
  undefined1 local_1f1;
  undefined7 uStack_1f0;
  long *local_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined7 uStack_1c8;
  undefined1 local_1c1;
  undefined7 uStack_1c0;
  long *local_1b8;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  char *pcStack_178;
  undefined4 local_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  char *local_148;
  undefined4 local_140;
  undefined4 *local_138;
  undefined4 local_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined4 local_b8;
  int local_b0;
  undefined8 local_a8;
  undefined4 *local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined7 uStack_80;
  undefined1 uStack_79;
  undefined7 uStack_78;
  long *local_70;
  undefined4 *local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  long *local_38;
  
  local_140 = 0x3b;
  local_148 = "%{}/conferencing/meeting-rooms/%{}/recorder/start-recording";
  local_a8 = param_2;
  FUN_0093cf70(&local_68,&local_148,param_1,&local_a8);
  local_158 = 0;
  uStack_150 = 0;
  local_168 = 0;
  uStack_160 = 0;
  local_130 = (undefined4)local_60;
  local_138 = &DAT_002bc31a;
  if (local_68 != (undefined4 *)0x0) {
    local_138 = local_68;
  }
  local_190 = 0;
  uStack_188 = 0;
  local_1a0 = 0;
  uStack_198 = 0;
  local_180 = 0;
  pcStack_178 = "x-cs-auth-token: %authToken%";
  local_170 = 0x1c;
  local_1a8 = 0;
                    /* try { // try from 009406f0 to 00940723 has its CatchHandler @ 00940990 */
  FUN_00800870(auStack_128,&local_138,&local_158,&local_168,&pcStack_178,0,0,&uStack_188,&uStack_198
               ,&local_1a8,0);
  FUN_0121c4d4(&local_68);
  local_b8 = 2;
  local_b0 = (uint)**(byte **)(param_1 + 0x18) << 1;
                    /* try { // try from 00940744 to 0094077f has its CatchHandler @ 009409a4 */
  FUN_0093c99c(param_1,auStack_128);
  plVar2 = *(long **)(param_3 + 0x28);
  local_1e8 = (long *)0x0;
  uStack_208 = 0;
  local_210 = 0;
  uStack_1f8 = 0;
  uStack_200 = 0;
  local_1f1 = 0;
  uStack_1f0 = 0;
  if (plVar2 != (long *)0x0) {
    local_1e8 = (long *)(**(code **)(*plVar2 + 8))(plVar2,&local_210);
  }
  uStack_1d8 = 0;
  local_1e0 = 0;
  uStack_1c8 = 0;
  uStack_1d0 = 0;
  local_1c1 = 0;
  uStack_1c0 = 0;
  local_1b8 = (long *)0x0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_80 = 0;
  local_88 = 0;
  uStack_79 = 0;
  uStack_78 = 0;
  local_70 = (long *)0x0;
  local_a0 = param_1;
  if (local_1e8 == (long *)0x0) {
    pplVar3 = &local_38;
    uStack_58 = 0;
    local_60 = 0;
    uStack_48 = 0;
    uStack_50 = 0;
    local_41 = 0;
    uStack_40 = 0;
    local_68 = param_1;
  }
  else {
                    /* try { // try from 009407cc to 009407cf has its CatchHandler @ 00940950 */
    local_70 = (long *)(**(code **)(*local_1e8 + 0x10))(local_1e8,&local_98);
    local_1e8 = (long *)0x0;
    if (local_1b8 != (long *)0x0) {
                    /* try { // try from 009407e8 to 0094082b has its CatchHandler @ 00940958 */
      (**(code **)(*local_1b8 + 0x18))(local_1b8,&local_1e0);
      local_1b8 = (long *)0x0;
    }
    local_38 = (long *)0x0;
    local_68 = local_a0;
    uStack_58 = 0;
    local_60 = 0;
    uStack_48 = 0;
    uStack_50 = 0;
    local_41 = 0;
    uStack_40 = 0;
    if (local_70 == (long *)0x0) goto LAB_00940854;
    local_38 = (long *)(**(code **)(*local_70 + 0x10))(local_70,&local_60);
    pplVar3 = &local_70;
  }
  *pplVar3 = (long *)0x0;
LAB_00940854:
                    /* try { // try from 00940854 to 0094085b has its CatchHandler @ 00940970 */
  local_1b8 = (long *)FUN_00951bb8(&local_68);
  if (local_38 != (long *)0x0) {
                    /* try { // try from 0094087c to 0094087f has its CatchHandler @ 0094094c */
    (**(code **)(*local_38 + 0x18))(local_38,&local_60);
    local_38 = (long *)0x0;
  }
  if (local_70 != (long *)0x0) {
                    /* try { // try from 0094089c to 0094089f has its CatchHandler @ 00940948 */
    (**(code **)(*local_70 + 0x18))(local_70,&local_98);
  }
                    /* try { // try from 009408a0 to 009408ab has its CatchHandler @ 00940960 */
  uVar1 = FUN_0093c20c(param_1,&local_1e0);
  if (local_1b8 != (long *)0x0) {
                    /* try { // try from 009408c0 to 009408c7 has its CatchHandler @ 00940944 */
    (**(code **)(*local_1b8 + 0x18))(local_1b8,&local_1e0);
    local_1b8 = (long *)0x0;
  }
  if (local_1e8 != (long *)0x0) {
                    /* try { // try from 009408e4 to 009408e7 has its CatchHandler @ 00940940 */
    (**(code **)(*local_1e8 + 0x18))(local_1e8,&local_210);
    local_1e8 = (long *)0x0;
  }
  FUN_0121c4d4(auStack_c8);
  FUN_0121c4d4(auStack_d8);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_f8);
  FUN_0121c4d4(auStack_108);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(auStack_128);
  return uVar1 & 1;
}

