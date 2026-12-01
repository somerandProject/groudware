// rea decompile_all
// name: FUN_00941e04
// address: 0x941e04
// body: available
// range: 0x941e04-0x9422eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00941e04(char *param_1,undefined8 param_2,undefined8 *param_3,long param_4)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  long **pplVar5;
  undefined8 *puVar6;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined7 uStack_278;
  undefined1 local_271;
  undefined7 uStack_270;
  long *local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined7 uStack_248;
  undefined1 local_241;
  undefined7 uStack_240;
  long *local_238;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  char *pcStack_1f8;
  undefined4 local_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  char *local_1b8;
  undefined4 local_1b0;
  char local_1ac [4];
  char *local_1a8;
  undefined4 local_1a0;
  undefined1 auStack_198 [16];
  char *local_188;
  undefined4 local_180;
  undefined4 *local_178;
  undefined4 local_170;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined4 local_108;
  int local_100;
  undefined1 **local_f8;
  undefined1 *apuStack_f0 [2];
  undefined1 *local_e0;
  undefined4 local_d8;
  undefined1 local_d4 [4];
  char *local_d0;
  int local_c8;
  char local_c4 [4];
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
  
  local_d0 = local_c4;
  local_c8 = 0;
  local_c4[0] = '\0';
  local_170 = 1;
  local_178 = (undefined4 *)&DAT_0028a274;
                    /* try { // try from 00941e58 to 00941e63 has its CatchHandler @ 00942398 */
  FUN_0121c414(&local_88,&local_178);
  local_f8 = &local_e0;
                    /* try { // try from 00941e74 to 00941e87 has its CatchHandler @ 0094238c */
  FUN_0121c350(apuStack_f0,&local_88,0,0x7fffffff);
  local_e0 = local_d4;
  local_d8 = 0;
  local_d4[0] = 0;
  FUN_0121c4d4(&local_88);
  if (*(int *)(param_3 + 1) != 0) {
    puVar6 = (undefined8 *)*param_3;
    puVar1 = puVar6 + (long)*(int *)(param_3 + 1) * 2;
    do {
      local_170 = *(undefined4 *)(local_f8 + 1);
      local_178 = &DAT_002bc31a;
      if ((undefined4 *)*local_f8 != (undefined4 *)0x0) {
        local_178 = (undefined4 *)*local_f8;
      }
                    /* try { // try from 00941ed8 to 00941f07 has its CatchHandler @ 009423b0 */
      local_f8 = apuStack_f0;
      FUN_0121d03c(&local_d0,&local_178);
      local_170 = *(undefined4 *)(puVar6 + 1);
      local_178 = &DAT_002bc31a;
      if ((undefined4 *)*puVar6 != (undefined4 *)0x0) {
        local_178 = (undefined4 *)*puVar6;
      }
      FUN_0121d03c(&local_d0,&local_178);
      puVar6 = puVar6 + 2;
    } while (puVar6 != puVar1);
  }
  local_1a0 = 0x2d;
  local_1a8 = "%{}/conferencing/attendees?chimeMeetingId=%{}";
                    /* try { // try from 00941f28 to 00941f3b has its CatchHandler @ 00942388 */
  FUN_009423d8(auStack_198,&local_1a8,param_1,param_2);
  iVar2 = local_c8;
  if (local_c8 == 0) {
    local_80 = (ulong)local_80._4_4_ << 0x20;
    local_88 = "";
                    /* try { // try from 00941fc4 to 00941fcf has its CatchHandler @ 009422ec */
    FUN_0121c414(&local_1b8,&local_88);
  }
  else {
    local_80._0_4_ = 0xd;
    local_88 = "&attendeeIds=";
                    /* try { // try from 00941f58 to 00941f63 has its CatchHandler @ 00942314 */
    FUN_0121c414(auStack_1c8,&local_88);
    local_88 = "";
    if (local_d0 != (char *)0x0) {
      local_88 = local_d0;
    }
    local_80 = CONCAT44(local_80._4_4_,local_c8);
                    /* try { // try from 00941f84 to 00941f8f has its CatchHandler @ 0094230c */
    FUN_0121d03c(auStack_1c8,&local_88);
    local_1b8 = local_1ac;
    local_1b0 = 0;
    local_1ac[0] = '\0';
    FUN_0121c688(&local_1b8,auStack_1c8);
  }
  local_88 = "";
  if (local_1b8 != (char *)0x0) {
    local_88 = local_1b8;
  }
  local_80 = CONCAT44(local_80._4_4_,local_1b0);
                    /* try { // try from 00941ff0 to 00941ffb has its CatchHandler @ 00942364 */
  FUN_0121d03c(auStack_198,&local_88);
  local_c0 = (char *)((long)&local_b8 + 4);
  local_b8 = (ulong)local_b8._5_3_ << 0x28;
  FUN_0121c688(&local_c0,auStack_198);
  local_1d8 = 0;
  uStack_1d0 = 0;
  local_1e8 = 0;
  uStack_1e0 = 0;
  local_180 = (undefined4)local_b8;
  local_188 = "";
  if (local_c0 != (char *)0x0) {
    local_188 = local_c0;
  }
  local_200 = 0;
  pcStack_1f8 = "x-cs-auth-token: %authToken%";
  local_210 = 0;
  uStack_208 = 0;
  local_1f0 = 0x1c;
  local_220 = 0;
  uStack_218 = 0;
  local_228 = 0;
                    /* try { // try from 0094205c to 0094208f has its CatchHandler @ 00942354 */
  FUN_00800870(&local_178,&local_188,&local_1d8,&local_1e8,&pcStack_1f8,0,0,&uStack_208,&uStack_218,
               &local_228,0);
  FUN_0121c4d4(&local_c0);
  FUN_0121c4d4(&local_1b8);
  if (iVar2 != 0) {
    FUN_0121c4d4(auStack_1c8);
  }
  FUN_0121c4d4(auStack_198);
  local_108 = 1;
  local_100 = (uint)**(byte **)(param_1 + 0x60) << 1;
                    /* try { // try from 009420cc to 00942107 has its CatchHandler @ 009423a0 */
  FUN_0093c99c(param_1,&local_178);
  plVar4 = *(long **)(param_4 + 0x28);
  local_268 = (long *)0x0;
  uStack_288 = 0;
  local_290 = 0;
  uStack_278 = 0;
  uStack_280 = 0;
  local_271 = 0;
  uStack_270 = 0;
  if (plVar4 != (long *)0x0) {
    local_268 = (long *)(**(code **)(*plVar4 + 8))(plVar4,&local_290);
  }
  uStack_258 = 0;
  local_260 = 0;
  uStack_248 = 0;
  uStack_250 = 0;
  local_241 = 0;
  uStack_240 = 0;
  local_238 = (long *)0x0;
  uStack_b0 = 0;
  local_b8 = 0;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_99 = 0;
  uStack_98 = 0;
  local_90 = (long *)0x0;
  local_c0 = param_1;
  if (local_268 == (long *)0x0) {
    pplVar5 = &local_58;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    local_61 = 0;
    uStack_60 = 0;
    local_88 = param_1;
  }
  else {
                    /* try { // try from 00942154 to 00942157 has its CatchHandler @ 00942304 */
    local_90 = (long *)(**(code **)(*local_268 + 0x10))(local_268,&local_b8);
    local_268 = (long *)0x0;
    if (local_238 != (long *)0x0) {
                    /* try { // try from 00942170 to 009421b3 has its CatchHandler @ 0094231c */
      (**(code **)(*local_238 + 0x18))(local_238,&local_260);
      local_238 = (long *)0x0;
    }
    local_58 = (long *)0x0;
    local_88 = local_c0;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    local_61 = 0;
    uStack_60 = 0;
    if (local_90 == (long *)0x0) goto LAB_009421dc;
    local_58 = (long *)(**(code **)(*local_90 + 0x10))(local_90,&local_80);
    pplVar5 = &local_90;
  }
  *pplVar5 = (long *)0x0;
LAB_009421dc:
                    /* try { // try from 009421dc to 009421e3 has its CatchHandler @ 00942334 */
  local_238 = (long *)FUN_00953328(&local_88);
  if (local_58 != (long *)0x0) {
                    /* try { // try from 00942204 to 00942207 has its CatchHandler @ 00942300 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  if (local_90 != (long *)0x0) {
                    /* try { // try from 00942224 to 00942227 has its CatchHandler @ 009422fc */
    (**(code **)(*local_90 + 0x18))(local_90,&local_b8);
  }
                    /* try { // try from 00942228 to 00942233 has its CatchHandler @ 00942324 */
  uVar3 = FUN_0093c20c(param_1,&local_260);
  if (local_238 != (long *)0x0) {
                    /* try { // try from 00942248 to 0094224f has its CatchHandler @ 009422f8 */
    (**(code **)(*local_238 + 0x18))(local_238,&local_260);
    local_238 = (long *)0x0;
  }
  if (local_268 != (long *)0x0) {
                    /* try { // try from 0094226c to 0094226f has its CatchHandler @ 009422f4 */
    (**(code **)(*local_268 + 0x18))(local_268,&local_290);
    local_268 = (long *)0x0;
  }
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(auStack_128);
  FUN_0121c4d4(auStack_138);
  FUN_0121c4d4(auStack_148);
  FUN_0121c4d4(auStack_158);
  FUN_0121c4d4(auStack_168);
  FUN_0121c4d4(&local_178);
  FUN_0121c4d4(&local_e0);
  FUN_0121c4d4(apuStack_f0);
  FUN_0121c4d4(&local_d0);
  return uVar3 & 1;
}

