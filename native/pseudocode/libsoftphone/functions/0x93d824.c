// rea decompile_all
// name: FUN_0093d824
// address: 0x93d824
// body: available
// range: 0x93d824-0x93dbab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0093d824(char *param_1,undefined8 param_2,undefined8 *param_3,long param_4)

{
  uint uVar1;
  long *plVar2;
  long **pplVar3;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined7 uStack_238;
  undefined1 local_231;
  undefined7 uStack_230;
  long *local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined7 uStack_208;
  undefined1 local_201;
  undefined7 uStack_200;
  long *local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  char *pcStack_1c0;
  undefined4 local_1b8;
  char *local_1b0;
  undefined4 local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  char *local_190;
  undefined4 local_188;
  char *local_180;
  undefined4 local_178;
  char *local_170;
  undefined4 local_168;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined4 local_f0;
  int local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined7 uStack_90;
  undefined1 uStack_89;
  undefined7 uStack_88;
  long *local_80;
  char *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  long *local_48;
  
  local_c0 = 0;
  local_c8 = 0;
  uStack_b8 = param_2;
  if (*(int *)(param_3 + 1) != 0) {
    uStack_d8 = param_3[1];
    local_e0 = *param_3;
    local_70 = CONCAT44(local_70._4_4_,8);
    local_78 = "password";
                    /* try { // try from 0093d874 to 0093d87f has its CatchHandler @ 0093dbdc */
    FUN_008c07b0(auStack_160,&local_e0);
                    /* try { // try from 0093d880 to 0093d88f has its CatchHandler @ 0093dbc8 */
    FUN_008bee48(&local_c8,&local_78,auStack_160);
                    /* try { // try from 0093d890 to 0093d897 has its CatchHandler @ 0093dbc4 */
    FUN_01096c14(auStack_160);
  }
  local_178 = 0x1d;
  local_180 = "%{}/conferencing/meetings/%{}";
                    /* try { // try from 0093d8ac to 0093d8bf has its CatchHandler @ 0093dc48 */
  FUN_0093cf70(&local_b0,&local_180,param_1,&uStack_b8);
  local_1a0 = 0;
  uStack_198 = 0;
  local_170 = "";
  if (local_b0 != (char *)0x0) {
    local_170 = local_b0;
  }
  local_168 = (undefined4)local_a8;
                    /* try { // try from 0093d8e4 to 0093d8f3 has its CatchHandler @ 0093dc38 */
  FUN_010992a8(&local_78,&local_c8,&local_1a0);
  local_1d8 = 0;
  uStack_1d0 = 0;
  local_1e8 = 0;
  uStack_1e0 = 0;
  local_188 = (undefined4)local_70;
  local_190 = "";
  if (local_78 != (char *)0x0) {
    local_190 = local_78;
  }
  local_1b0 = "application/json";
  local_1a8 = 0x10;
  local_1c8 = 0;
  pcStack_1c0 = "x-cs-auth-token: %authToken%";
  local_1b8 = 0x1c;
  local_1f0 = 0;
                    /* try { // try from 0093d940 to 0093d973 has its CatchHandler @ 0093dc1c */
  FUN_00800870(auStack_160,&local_170,&local_190,&local_1b0,&pcStack_1c0,0,0,&uStack_1d0,&uStack_1e0
               ,&local_1f0,0);
  FUN_0121c4d4(&uStack_68);
  FUN_0121c4d4(&local_78);
  FUN_0121c4d4(&local_b0);
  local_f0 = 2;
  local_e8 = (uint)**(byte **)(param_1 + 0x60) << 1;
                    /* try { // try from 0093d9a8 to 0093d9e3 has its CatchHandler @ 0093dc50 */
  FUN_0093c99c(param_1,auStack_160);
  plVar2 = *(long **)(param_4 + 0x28);
  local_228 = (long *)0x0;
  uStack_248 = 0;
  local_250 = 0;
  uStack_238 = 0;
  uStack_240 = 0;
  local_231 = 0;
  uStack_230 = 0;
  if (plVar2 != (long *)0x0) {
    local_228 = (long *)(**(code **)(*plVar2 + 8))(plVar2,&local_250);
  }
  uStack_218 = 0;
  local_220 = 0;
  uStack_208 = 0;
  uStack_210 = 0;
  local_201 = 0;
  uStack_200 = 0;
  local_1f8 = (long *)0x0;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_89 = 0;
  uStack_88 = 0;
  local_80 = (long *)0x0;
  local_b0 = param_1;
  if (local_228 == (long *)0x0) {
    pplVar3 = &local_48;
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    local_51 = 0;
    uStack_50 = 0;
    local_78 = param_1;
  }
  else {
                    /* try { // try from 0093da2c to 0093da2f has its CatchHandler @ 0093dbbc */
    local_80 = (long *)(**(code **)(*local_228 + 0x10))(local_228,&local_a8);
    local_228 = (long *)0x0;
    if (local_1f8 != (long *)0x0) {
                    /* try { // try from 0093da48 to 0093da8b has its CatchHandler @ 0093dbe4 */
      (**(code **)(*local_1f8 + 0x18))(local_1f8,&local_220);
      local_1f8 = (long *)0x0;
    }
    local_48 = (long *)0x0;
    local_78 = local_b0;
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    local_51 = 0;
    uStack_50 = 0;
    if (local_80 == (long *)0x0) goto LAB_0093dab4;
    local_48 = (long *)(**(code **)(*local_80 + 0x10))(local_80,&local_70);
    pplVar3 = &local_80;
  }
  *pplVar3 = (long *)0x0;
LAB_0093dab4:
                    /* try { // try from 0093dab4 to 0093dabb has its CatchHandler @ 0093dbfc */
  local_1f8 = (long *)FUN_0094ed70(&local_78);
  if (local_48 != (long *)0x0) {
                    /* try { // try from 0093dadc to 0093dadf has its CatchHandler @ 0093dbb8 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  if (local_80 != (long *)0x0) {
                    /* try { // try from 0093dafc to 0093daff has its CatchHandler @ 0093dbb4 */
    (**(code **)(*local_80 + 0x18))(local_80,&local_a8);
  }
                    /* try { // try from 0093db00 to 0093db0b has its CatchHandler @ 0093dbec */
  uVar1 = FUN_0093c20c(param_1,&local_220);
  if (local_1f8 != (long *)0x0) {
                    /* try { // try from 0093db20 to 0093db27 has its CatchHandler @ 0093dbb0 */
    (**(code **)(*local_1f8 + 0x18))(local_1f8,&local_220);
    local_1f8 = (long *)0x0;
  }
  if (local_228 != (long *)0x0) {
                    /* try { // try from 0093db44 to 0093db47 has its CatchHandler @ 0093dbac */
    (**(code **)(*local_228 + 0x18))(local_228,&local_250);
    local_228 = (long *)0x0;
  }
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_110);
  FUN_0121c4d4(auStack_120);
  FUN_0121c4d4(auStack_130);
  FUN_0121c4d4(auStack_140);
  FUN_0121c4d4(auStack_150);
  FUN_0121c4d4(auStack_160);
  FUN_006772d4(&local_c8);
  return uVar1 & 1;
}

