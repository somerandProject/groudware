// rea decompile_all
// name: FUN_0093e8fc
// address: 0x93e8fc
// body: available
// range: 0x93e8fc-0x93ebeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0093e8fc(char *param_1,undefined4 param_2,undefined4 param_3,long param_4)

{
  uint uVar1;
  long *plVar2;
  long **pplVar3;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined7 uStack_1e8;
  undefined1 local_1e1;
  undefined7 uStack_1e0;
  long *local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined7 uStack_1b8;
  undefined1 local_1b1;
  undefined7 uStack_1b0;
  long *local_1a8;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  char *pcStack_168;
  undefined4 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  char *local_138;
  undefined4 local_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [24];
  int local_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  char *local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined7 uStack_80;
  undefined1 uStack_79;
  undefined7 uStack_78;
  long *local_70;
  char *local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  long *local_38;
  
  local_a0 = (char *)((long)&local_98 + 4);
  local_98 = 0;
  local_68 = 
  "%{}/conferencing/accounts/current/meetings?sort=personal,desc;createdAt,desc&size=%{}&page=%{}";
  local_60 = CONCAT44(local_60._4_4_,0x5e);
                    /* try { // try from 0093e93c to 0093e95f has its CatchHandler @ 0093ec54 */
  local_a8 = param_3;
  uStack_a4 = param_2;
  FUN_0094fa18(&local_a0,&local_68,param_1,&local_a8,&uStack_a4);
  FUN_0117dc58(&local_a0,&local_68);
  local_148 = 0;
  uStack_140 = 0;
  local_158 = 0;
  uStack_150 = 0;
  local_130 = (undefined4)local_98;
  local_138 = "";
  if (local_a0 != (char *)0x0) {
    local_138 = local_a0;
  }
  local_180 = 0;
  uStack_178 = 0;
  local_190 = 0;
  uStack_188 = 0;
  local_170 = 0;
  pcStack_168 = "x-cs-auth-token: %authToken%";
  local_160 = 0x1c;
  local_198 = 0;
                    /* try { // try from 0093e9a8 to 0093e9db has its CatchHandler @ 0093ec3c */
  FUN_00800870(auStack_128,&local_138,&local_148,&local_158,&pcStack_168,0,0,&uStack_178,&uStack_188
               ,&local_198,0);
  FUN_0121c4d4(&local_a0);
  local_b0 = (uint)**(byte **)(param_1 + 0x60) << 1;
                    /* try { // try from 0093e9f4 to 0093ea2f has its CatchHandler @ 0093ec40 */
  FUN_0093c99c(param_1,auStack_128);
  plVar2 = *(long **)(param_4 + 0x28);
  local_1d8 = (long *)0x0;
  uStack_1f8 = 0;
  local_200 = 0;
  uStack_1e8 = 0;
  uStack_1f0 = 0;
  local_1e1 = 0;
  uStack_1e0 = 0;
  if (plVar2 != (long *)0x0) {
    local_1d8 = (long *)(**(code **)(*plVar2 + 8))(plVar2,&local_200);
  }
  uStack_1c8 = 0;
  local_1d0 = 0;
  uStack_1b8 = 0;
  uStack_1c0 = 0;
  local_1b1 = 0;
  uStack_1b0 = 0;
  local_1a8 = (long *)0x0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_80 = 0;
  local_88 = 0;
  uStack_79 = 0;
  uStack_78 = 0;
  local_70 = (long *)0x0;
  local_a0 = param_1;
  if (local_1d8 == (long *)0x0) {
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
                    /* try { // try from 0093ea78 to 0093ea7b has its CatchHandler @ 0093ebfc */
    local_70 = (long *)(**(code **)(*local_1d8 + 0x10))(local_1d8,&local_98);
    local_1d8 = (long *)0x0;
    if (local_1a8 != (long *)0x0) {
                    /* try { // try from 0093ea94 to 0093ead7 has its CatchHandler @ 0093ec04 */
      (**(code **)(*local_1a8 + 0x18))(local_1a8,&local_1d0);
      local_1a8 = (long *)0x0;
    }
    local_38 = (long *)0x0;
    local_68 = local_a0;
    uStack_58 = 0;
    local_60 = 0;
    uStack_48 = 0;
    uStack_50 = 0;
    local_41 = 0;
    uStack_40 = 0;
    if (local_70 == (long *)0x0) goto LAB_0093eb00;
    local_38 = (long *)(**(code **)(*local_70 + 0x10))(local_70,&local_60);
    pplVar3 = &local_70;
  }
  *pplVar3 = (long *)0x0;
LAB_0093eb00:
                    /* try { // try from 0093eb00 to 0093eb07 has its CatchHandler @ 0093ec1c */
  local_1a8 = (long *)FUN_0094ff28(&local_68);
  if (local_38 != (long *)0x0) {
                    /* try { // try from 0093eb28 to 0093eb2b has its CatchHandler @ 0093ebf8 */
    (**(code **)(*local_38 + 0x18))(local_38,&local_60);
    local_38 = (long *)0x0;
  }
  if (local_70 != (long *)0x0) {
                    /* try { // try from 0093eb48 to 0093eb4b has its CatchHandler @ 0093ebf4 */
    (**(code **)(*local_70 + 0x18))(local_70,&local_98);
  }
                    /* try { // try from 0093eb4c to 0093eb57 has its CatchHandler @ 0093ec0c */
  uVar1 = FUN_0093c20c(param_1,&local_1d0);
  if (local_1a8 != (long *)0x0) {
                    /* try { // try from 0093eb6c to 0093eb73 has its CatchHandler @ 0093ebf0 */
    (**(code **)(*local_1a8 + 0x18))(local_1a8,&local_1d0);
    local_1a8 = (long *)0x0;
  }
  if (local_1d8 != (long *)0x0) {
                    /* try { // try from 0093eb90 to 0093eb93 has its CatchHandler @ 0093ebec */
    (**(code **)(*local_1d8 + 0x18))(local_1d8,&local_200);
    local_1d8 = (long *)0x0;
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

