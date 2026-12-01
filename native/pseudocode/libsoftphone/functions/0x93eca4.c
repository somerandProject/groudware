// rea decompile_all
// name: FUN_0093eca4
// address: 0x93eca4
// body: available
// range: 0x93eca4-0x93f047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0093eca4(char *param_1,undefined8 param_2,undefined8 *param_3,long param_4)

{
  uint uVar1;
  long *plVar2;
  long **pplVar3;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined7 uStack_228;
  undefined1 local_221;
  undefined7 uStack_220;
  long *local_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined7 uStack_1f8;
  undefined1 local_1f1;
  undefined7 uStack_1f0;
  long *local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  char *pcStack_1b0;
  undefined4 local_1a8;
  char *local_1a0;
  undefined4 local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  char *local_180;
  undefined4 local_178;
  char *local_170;
  undefined4 local_168;
  char *local_160;
  undefined4 local_158;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined4 local_e0;
  int local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  char *local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined7 uStack_98;
  undefined1 uStack_91;
  undefined7 uStack_90;
  long *local_88;
  char *local_80;
  long alStack_78 [3];
  undefined7 uStack_60;
  undefined1 local_59;
  undefined7 uStack_58;
  long *local_50 [2];
  
  local_80 = "message";
  alStack_78[0] = CONCAT44(alStack_78[0]._4_4_,7);
                    /* try { // try from 0093ece0 to 0093ecef has its CatchHandler @ 0093f100 */
  local_c0 = param_2;
  FUN_0121c414(auStack_150,&local_80);
  alStack_78[0] = param_3[1];
  local_80 = (char *)*param_3;
                    /* try { // try from 0093ed00 to 0093ed07 has its CatchHandler @ 0093f0ec */
  FUN_008c07b0(auStack_140,&local_80);
  local_d0 = 0;
  uStack_c8 = 0;
                    /* try { // try from 0093ed14 to 0093ed23 has its CatchHandler @ 0093f0d0 */
  FUN_00949094(&local_d0,auStack_150,auStack_140);
                    /* try { // try from 0093ed24 to 0093ed2b has its CatchHandler @ 0093f0cc */
  FUN_01096c14(auStack_140);
  FUN_0121c4d4(auStack_150);
  local_168 = 0x2b;
  local_170 = "%{}/conferencing/meetings/%{}/chat/messages";
                    /* try { // try from 0093ed48 to 0093ed5b has its CatchHandler @ 0093f0c4 */
  FUN_0093cf70(&local_b8,&local_170,param_1,&local_c0);
  local_190 = 0;
  uStack_188 = 0;
  local_160 = "";
  if (local_b8 != (char *)0x0) {
    local_160 = local_b8;
  }
  local_158 = (undefined4)local_b0;
                    /* try { // try from 0093ed80 to 0093ed8f has its CatchHandler @ 0093f0b4 */
  FUN_010992a8(&local_80,&local_d0,&local_190);
  local_1c8 = 0;
  uStack_1c0 = 0;
  local_1d8 = 0;
  uStack_1d0 = 0;
  local_178 = (undefined4)alStack_78[0];
  local_180 = "";
  if (local_80 != (char *)0x0) {
    local_180 = local_80;
  }
  local_1a0 = "application/json";
  local_198 = 0x10;
  local_1b8 = 0;
  pcStack_1b0 = "x-cs-auth-token: %authToken%";
  local_1a8 = 0x1c;
  local_1e0 = 0;
                    /* try { // try from 0093eddc to 0093ee0f has its CatchHandler @ 0093f098 */
  FUN_00800870(auStack_150,&local_160,&local_180,&local_1a0,&pcStack_1b0,0,0,&uStack_1c0,&uStack_1d0
               ,&local_1e0,0);
  FUN_0121c4d4(alStack_78 + 1);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_b8);
  local_e0 = 2;
  local_d8 = (uint)**(byte **)(param_1 + 0x60) << 1;
                    /* try { // try from 0093ee44 to 0093ee7f has its CatchHandler @ 0093f104 */
  FUN_0093c99c(param_1,auStack_150);
  plVar2 = *(long **)(param_4 + 0x28);
  local_218 = (long *)0x0;
  uStack_238 = 0;
  local_240 = 0;
  uStack_228 = 0;
  uStack_230 = 0;
  local_221 = 0;
  uStack_220 = 0;
  if (plVar2 != (long *)0x0) {
    local_218 = (long *)(**(code **)(*plVar2 + 8))(plVar2,&local_240);
  }
  uStack_208 = 0;
  local_210 = 0;
  uStack_1f8 = 0;
  uStack_200 = 0;
  local_1f1 = 0;
  uStack_1f0 = 0;
  local_1e8 = (long *)0x0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_91 = 0;
  uStack_90 = 0;
  local_88 = (long *)0x0;
  local_b8 = param_1;
  if (local_218 == (long *)0x0) {
    pplVar3 = local_50;
    alStack_78[1] = 0;
    alStack_78[0] = 0;
    uStack_60 = 0;
    alStack_78[2] = 0;
    local_59 = 0;
    uStack_58 = 0;
    local_80 = param_1;
  }
  else {
                    /* try { // try from 0093eec8 to 0093eecb has its CatchHandler @ 0093f058 */
    local_88 = (long *)(**(code **)(*local_218 + 0x10))(local_218,&local_b0);
    local_218 = (long *)0x0;
    if (local_1e8 != (long *)0x0) {
                    /* try { // try from 0093eee4 to 0093ef27 has its CatchHandler @ 0093f060 */
      (**(code **)(*local_1e8 + 0x18))(local_1e8,&local_210);
      local_1e8 = (long *)0x0;
    }
    local_50[0] = (long *)0x0;
    local_80 = local_b8;
    alStack_78[1] = 0;
    alStack_78[0] = 0;
    uStack_60 = 0;
    alStack_78[2] = 0;
    local_59 = 0;
    uStack_58 = 0;
    if (local_88 == (long *)0x0) goto LAB_0093ef50;
    local_50[0] = (long *)(**(code **)(*local_88 + 0x10))(local_88,alStack_78);
    pplVar3 = &local_88;
  }
  *pplVar3 = (long *)0x0;
LAB_0093ef50:
                    /* try { // try from 0093ef50 to 0093ef57 has its CatchHandler @ 0093f078 */
  local_1e8 = (long *)FUN_009502ac(&local_80);
  if (local_50[0] != (long *)0x0) {
                    /* try { // try from 0093ef78 to 0093ef7b has its CatchHandler @ 0093f054 */
    (**(code **)(*local_50[0] + 0x18))(local_50[0],alStack_78);
    local_50[0] = (long *)0x0;
  }
  if (local_88 != (long *)0x0) {
                    /* try { // try from 0093ef98 to 0093ef9b has its CatchHandler @ 0093f050 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
  }
                    /* try { // try from 0093ef9c to 0093efa7 has its CatchHandler @ 0093f068 */
  uVar1 = FUN_0093c20c(param_1,&local_210);
  if (local_1e8 != (long *)0x0) {
                    /* try { // try from 0093efbc to 0093efc3 has its CatchHandler @ 0093f04c */
    (**(code **)(*local_1e8 + 0x18))(local_1e8,&local_210);
    local_1e8 = (long *)0x0;
  }
  if (local_218 != (long *)0x0) {
                    /* try { // try from 0093efe0 to 0093efe3 has its CatchHandler @ 0093f048 */
    (**(code **)(*local_218 + 0x18))(local_218,&local_240);
    local_218 = (long *)0x0;
  }
  FUN_0121c4d4(auStack_f0);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_110);
  FUN_0121c4d4(auStack_120);
  FUN_0121c4d4(auStack_130);
  FUN_0121c4d4(auStack_140);
  FUN_0121c4d4(auStack_150);
  FUN_006772d4(&local_d0);
  return uVar1 & 1;
}

