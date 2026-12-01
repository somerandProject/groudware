// rea decompile_all
// name: FUN_0093e070
// address: 0x93e070
// body: available
// range: 0x93e070-0x93e443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0093e070(char *param_1,undefined8 param_2,long *param_3,int param_4,long param_5)

{
  uint uVar1;
  long *plVar2;
  long **pplVar3;
  long lVar4;
  long lVar5;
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
  undefined4 local_150 [2];
  long local_148;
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
  uStack_c8 = 0;
  if ((int)param_3[1] == 0) {
    uVar1 = 0;
    goto LAB_0093e41c;
  }
  lVar4 = *param_3;
  lVar5 = (long)(int)param_3[1] * 0x28;
  do {
                    /* try { // try from 0093e0bc to 0093e0c3 has its CatchHandler @ 0093e504 */
    FUN_010969ec(local_150,lVar4 + 0x10);
                    /* try { // try from 0093e0c4 to 0093e0d3 has its CatchHandler @ 0093e4f0 */
    FUN_0094f478(&local_d0,lVar4,local_150);
                    /* try { // try from 0093e0d4 to 0093e0db has its CatchHandler @ 0093e4ec */
    FUN_01096c14(local_150);
    lVar4 = lVar4 + 0x28;
    lVar5 = lVar5 + -0x28;
  } while (lVar5 != 0);
  local_80 = CONCAT44(local_80._4_4_,7);
  local_88 = "version";
  local_148 = (long)param_4;
  local_150[0] = 5;
                    /* try { // try from 0093e10c to 0093e11b has its CatchHandler @ 0093e4c8 */
  FUN_008bee48(&local_d0,&local_88,local_150);
                    /* try { // try from 0093e11c to 0093e123 has its CatchHandler @ 0093e4c4 */
  FUN_01096c14(local_150);
  local_168 = 0x1d;
  local_170 = "%{}/conferencing/accounts/%{}";
                    /* try { // try from 0093e138 to 0093e14b has its CatchHandler @ 0093e4c0 */
  FUN_0064e380(&local_c0,&local_170,param_1,param_2);
  local_190 = 0;
  uStack_188 = 0;
  local_160 = "";
  if (local_c0 != (char *)0x0) {
    local_160 = local_c0;
  }
  local_158 = (undefined4)local_b8;
                    /* try { // try from 0093e170 to 0093e17f has its CatchHandler @ 0093e4b0 */
  FUN_010992a8(&local_88,&local_d0,&local_190);
  local_1c8 = 0;
  uStack_1c0 = 0;
  local_1d8 = 0;
  uStack_1d0 = 0;
  local_178 = (undefined4)local_80;
  local_180 = "";
  if (local_88 != (char *)0x0) {
    local_180 = local_88;
  }
  local_1a0 = "application/json";
  local_198 = 0x10;
  local_1b8 = 0;
  pcStack_1b0 = "x-cs-auth-token: %authToken%";
  local_1a8 = 0x1c;
  local_1e0 = 0;
                    /* try { // try from 0093e1cc to 0093e1ff has its CatchHandler @ 0093e494 */
  FUN_00800870(local_150,&local_160,&local_180,&local_1a0,&pcStack_1b0,0,0,&uStack_1c0,&uStack_1d0,
               &local_1e0,0);
  FUN_0121c4d4(&uStack_78);
  FUN_0121c4d4(&local_88);
  FUN_0121c4d4(&local_c0);
  local_e0 = 6;
  local_d8 = (uint)**(byte **)(param_1 + 0x60) << 1;
                    /* try { // try from 0093e234 to 0093e26f has its CatchHandler @ 0093e4dc */
  FUN_0093c99c(param_1,local_150);
  plVar2 = *(long **)(param_5 + 0x28);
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
  uStack_b0 = 0;
  local_b8 = 0;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_99 = 0;
  uStack_98 = 0;
  local_90 = (long *)0x0;
  local_c0 = param_1;
  if (local_218 == (long *)0x0) {
    pplVar3 = &local_58;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    local_61 = 0;
    uStack_60 = 0;
    local_88 = param_1;
LAB_0093e344:
    *pplVar3 = (long *)0x0;
  }
  else {
                    /* try { // try from 0093e2c0 to 0093e2c3 has its CatchHandler @ 0093e454 */
    local_90 = (long *)(**(code **)(*local_218 + 0x10))(local_218,&local_b8);
    local_218 = (long *)0x0;
    if (local_1e8 != (long *)0x0) {
                    /* try { // try from 0093e2dc to 0093e31f has its CatchHandler @ 0093e45c */
      (**(code **)(*local_1e8 + 0x18))(local_1e8,&local_210);
      local_1e8 = (long *)0x0;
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
      pplVar3 = &local_90;
      goto LAB_0093e344;
    }
  }
                    /* try { // try from 0093e348 to 0093e34f has its CatchHandler @ 0093e474 */
  local_1e8 = (long *)FUN_0094f694(&local_88);
  if (local_58 != (long *)0x0) {
                    /* try { // try from 0093e370 to 0093e373 has its CatchHandler @ 0093e450 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  if (local_90 != (long *)0x0) {
                    /* try { // try from 0093e390 to 0093e393 has its CatchHandler @ 0093e44c */
    (**(code **)(*local_90 + 0x18))(local_90,&local_b8);
  }
                    /* try { // try from 0093e394 to 0093e39f has its CatchHandler @ 0093e464 */
  uVar1 = FUN_0093c20c(param_1,&local_210);
  if (local_1e8 != (long *)0x0) {
                    /* try { // try from 0093e3b4 to 0093e3bb has its CatchHandler @ 0093e448 */
    (**(code **)(*local_1e8 + 0x18))(local_1e8,&local_210);
    local_1e8 = (long *)0x0;
  }
  if (local_218 != (long *)0x0) {
                    /* try { // try from 0093e3d8 to 0093e3db has its CatchHandler @ 0093e444 */
    (**(code **)(*local_218 + 0x18))(local_218,&local_240);
    local_218 = (long *)0x0;
  }
  FUN_0121c4d4(auStack_f0);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_110);
  FUN_0121c4d4(auStack_120);
  FUN_0121c4d4(auStack_130);
  FUN_0121c4d4(auStack_140);
  FUN_0121c4d4(local_150);
LAB_0093e41c:
  FUN_006772d4(&local_d0);
  return uVar1 & 1;
}

