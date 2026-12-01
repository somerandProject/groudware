// rea decompile_all
// name: FUN_0093caf4
// address: 0x93caf4
// body: available
// range: 0x93caf4-0x93ceb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0093caf4(char *param_1,undefined8 param_2,long *param_3,int param_4,long param_5)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long **pplVar4;
  long lVar5;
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
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  char *pcStack_1b8;
  undefined4 local_1b0;
  char *local_1a8;
  undefined4 local_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  char *local_188;
  undefined4 local_180;
  char *local_178;
  undefined4 local_170;
  char *local_168;
  undefined4 local_160;
  undefined4 local_158 [2];
  long local_150;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined4 local_e8;
  int local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined7 uStack_a0;
  undefined1 uStack_99;
  undefined7 uStack_98;
  long *local_90;
  char *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  long *local_58;
  
  local_d0 = 0;
  local_d8 = 0;
  uStack_c8 = param_2;
  if ((int)param_3[1] == 0) {
    uVar1 = 0;
    goto LAB_0093ce8c;
  }
  lVar3 = *param_3;
  lVar5 = lVar3 + (long)(int)param_3[1] * 0x28;
  do {
                    /* try { // try from 0093cb40 to 0093cb4b has its CatchHandler @ 0093cf5c */
    FUN_00949094(&local_d8,lVar3,lVar3 + 0x10);
    lVar3 = lVar3 + 0x28;
  } while (lVar3 != lVar5);
  local_80 = CONCAT44(local_80._4_4_,7);
  local_88 = "version";
  local_150 = (long)param_4;
  local_158[0] = 5;
                    /* try { // try from 0093cb7c to 0093cb8b has its CatchHandler @ 0093cf38 */
  FUN_008bee48(&local_d8,&local_88,local_158);
                    /* try { // try from 0093cb8c to 0093cb93 has its CatchHandler @ 0093cf34 */
  FUN_01096c14(local_158);
  local_170 = 0x1d;
  local_178 = "%{}/conferencing/meetings/%{}";
                    /* try { // try from 0093cba8 to 0093cbbb has its CatchHandler @ 0093cf30 */
  FUN_0093cf70(&local_c0,&local_178,param_1,&uStack_c8);
  local_198 = 0;
  uStack_190 = 0;
  local_168 = "";
  if (local_c0 != (char *)0x0) {
    local_168 = local_c0;
  }
  local_160 = (undefined4)local_b8;
                    /* try { // try from 0093cbe0 to 0093cbef has its CatchHandler @ 0093cf20 */
  FUN_010992a8(&local_88,&local_d8,&local_198);
  local_1d0 = 0;
  uStack_1c8 = 0;
  local_1e0 = 0;
  uStack_1d8 = 0;
  local_180 = (undefined4)local_80;
  local_188 = "";
  if (local_88 != (char *)0x0) {
    local_188 = local_88;
  }
  local_1a8 = "application/json";
  local_1a0 = 0x10;
  local_1c0 = 0;
  pcStack_1b8 = "x-cs-auth-token: %authToken%";
  local_1b0 = 0x1c;
  local_1e8 = 0;
                    /* try { // try from 0093cc3c to 0093cc6f has its CatchHandler @ 0093cf04 */
  FUN_00800870(local_158,&local_168,&local_188,&local_1a8,&pcStack_1b8,0,0,&uStack_1c8,&uStack_1d8,
               &local_1e8,0);
  FUN_0121c4d4(&uStack_78);
  FUN_0121c4d4(&local_88);
  FUN_0121c4d4(&local_c0);
  local_e8 = 6;
  local_e0 = (uint)**(byte **)(param_1 + 0x60) << 1;
                    /* try { // try from 0093cca4 to 0093ccdf has its CatchHandler @ 0093cf4c */
  FUN_0093c99c(param_1,local_158);
  plVar2 = *(long **)(param_5 + 0x28);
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
  uStack_b0 = 0;
  local_b8 = 0;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_99 = 0;
  uStack_98 = 0;
  local_90 = (long *)0x0;
  local_c0 = param_1;
  if (local_228 == (long *)0x0) {
    pplVar4 = &local_58;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    local_61 = 0;
    uStack_60 = 0;
    local_88 = param_1;
LAB_0093cdb4:
    *pplVar4 = (long *)0x0;
  }
  else {
                    /* try { // try from 0093cd30 to 0093cd33 has its CatchHandler @ 0093cec4 */
    local_90 = (long *)(**(code **)(*local_228 + 0x10))(local_228,&local_b8);
    local_228 = (long *)0x0;
    if (local_1f8 != (long *)0x0) {
                    /* try { // try from 0093cd4c to 0093cd8f has its CatchHandler @ 0093cecc */
      (**(code **)(*local_1f8 + 0x18))(local_1f8,&local_220);
      local_1f8 = (long *)0x0;
    }
    local_58 = (long *)0x0;
    local_88 = local_c0;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    local_61 = 0;
    uStack_60 = 0;
    if (local_90 != (long *)0x0) {
      local_58 = (long *)(**(code **)(*local_90 + 0x10))(local_90,&local_80);
      pplVar4 = &local_90;
      goto LAB_0093cdb4;
    }
  }
                    /* try { // try from 0093cdb8 to 0093cdbf has its CatchHandler @ 0093cee4 */
  local_1f8 = (long *)FUN_0094e270(&local_88);
  if (local_58 != (long *)0x0) {
                    /* try { // try from 0093cde0 to 0093cde3 has its CatchHandler @ 0093cec0 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  if (local_90 != (long *)0x0) {
                    /* try { // try from 0093ce00 to 0093ce03 has its CatchHandler @ 0093cebc */
    (**(code **)(*local_90 + 0x18))(local_90,&local_b8);
  }
                    /* try { // try from 0093ce04 to 0093ce0f has its CatchHandler @ 0093ced4 */
  uVar1 = FUN_0093c20c(param_1,&local_220);
  if (local_1f8 != (long *)0x0) {
                    /* try { // try from 0093ce24 to 0093ce2b has its CatchHandler @ 0093ceb8 */
    (**(code **)(*local_1f8 + 0x18))(local_1f8,&local_220);
    local_1f8 = (long *)0x0;
  }
  if (local_228 != (long *)0x0) {
                    /* try { // try from 0093ce48 to 0093ce4b has its CatchHandler @ 0093ceb4 */
    (**(code **)(*local_228 + 0x18))(local_228,&local_250);
    local_228 = (long *)0x0;
  }
  FUN_0121c4d4(auStack_f8);
  FUN_0121c4d4(auStack_108);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(auStack_128);
  FUN_0121c4d4(auStack_138);
  FUN_0121c4d4(auStack_148);
  FUN_0121c4d4(local_158);
LAB_0093ce8c:
  FUN_006772d4(&local_d8);
  return uVar1 & 1;
}

