// rea decompile_all
// name: FUN_00936060
// address: 0x936060
// body: available
// range: 0x936060-0x9363b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00936060(char *param_1,undefined8 param_2,undefined4 param_3,long param_4)

{
  uint uVar1;
  long *plVar2;
  long **pplVar3;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined7 uStack_198;
  undefined1 local_191;
  undefined7 uStack_190;
  long *local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined7 uStack_168;
  undefined1 local_161;
  undefined7 uStack_160;
  long *local_158;
  undefined1 auStack_148 [16];
  undefined1 *local_138;
  int local_130;
  undefined1 local_12c [4];
  undefined1 *local_128;
  undefined4 local_120;
  undefined1 local_11c [4];
  undefined1 *local_118;
  undefined4 local_110;
  undefined1 local_10c [4];
  undefined1 *local_108;
  undefined4 local_100;
  undefined1 local_fc [4];
  undefined1 *local_f8;
  undefined4 local_f0;
  undefined1 local_ec [4];
  undefined1 *local_e8;
  undefined4 local_e0;
  undefined1 local_dc [4];
  undefined1 *local_d8;
  undefined4 local_d0;
  undefined1 local_cc [4];
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 uStack_bc;
  undefined4 local_b8 [2];
  char *local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined7 uStack_90;
  undefined1 local_89;
  undefined7 uStack_88;
  long *local_80;
  char *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined7 uStack_58;
  undefined1 uStack_51;
  undefined7 uStack_50;
  long *local_48;
  
  local_138 = local_12c;
  local_130 = 0;
  local_128 = local_11c;
  local_12c[0] = 0;
  local_120 = 0;
  local_118 = local_10c;
  local_11c[0] = 0;
  local_110 = 0;
  local_108 = local_fc;
  local_10c[0] = 0;
  local_100 = 0;
  local_f8 = local_ec;
  local_fc[0] = 0;
  local_f0 = 0;
  local_e8 = local_dc;
  local_ec[0] = 0;
  local_e0 = 0;
  local_d8 = local_cc;
  local_dc[0] = 0;
  local_d0 = 0;
  local_cc[0] = 0;
  uStack_c0 = 0;
  uStack_bc = 0;
  local_c8 = 0;
  uStack_c4 = 0;
                    /* try { // try from 00936104 to 0093610f has its CatchHandler @ 0093641c */
  local_b8[0] = param_3;
  FUN_00938cc8(auStack_148,local_b8);
  local_b0 = (char *)((long)&local_a8 + 4);
  local_78 = "%{}/%{}/%{}";
  local_a8 = 0;
  local_70._0_4_ = 0xb;
                    /* try { // try from 00936134 to 00936153 has its CatchHandler @ 0093642c */
  FUN_009382d4(&local_b0,&local_78,param_1 + 8,auStack_148,param_2);
  FUN_0117dc58(&local_b0,&local_78);
  local_78 = "";
  if (local_b0 != (char *)0x0) {
    local_78 = local_b0;
  }
  local_70._0_4_ = (undefined4)local_a8;
                    /* try { // try from 00936174 to 0093617f has its CatchHandler @ 00936418 */
  FUN_0121cc9c(&local_138,&local_78);
  uStack_bc = local_130 != 0;
  FUN_0121c4d4(&local_b0);
  local_c8 = 5;
  local_78 = "*account[broadsoft.username]*";
  local_70._0_4_ = 0x1d;
                    /* try { // try from 009361b8 to 009361c3 has its CatchHandler @ 00936410 */
  FUN_0121cc9c(&local_f8,&local_78);
  local_70 = CONCAT44(local_70._4_4_,0x1d);
  local_78 = "*account[broadsoft.password]*";
                    /* try { // try from 009361d8 to 009361df has its CatchHandler @ 00936408 */
  FUN_0121cc9c(&local_e8,&local_78);
                    /* try { // try from 009361e0 to 0093621b has its CatchHandler @ 00936424 */
  FUN_009359d0(param_1,&local_138);
  plVar2 = *(long **)(param_4 + 0x28);
  local_188 = (long *)0x0;
  uStack_1a8 = 0;
  local_1b0 = 0;
  uStack_198 = 0;
  uStack_1a0 = 0;
  local_191 = 0;
  uStack_190 = 0;
  if (plVar2 != (long *)0x0) {
    local_188 = (long *)(**(code **)(*plVar2 + 8))(plVar2,&local_1b0);
  }
  uStack_178 = 0;
  local_180 = 0;
  uStack_168 = 0;
  uStack_170 = 0;
  local_161 = 0;
  uStack_160 = 0;
  local_158 = (long *)0x0;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_90 = 0;
  uStack_98 = 0;
  local_89 = 0;
  uStack_88 = 0;
  local_80 = (long *)0x0;
  local_b0 = param_1;
  if (local_188 == (long *)0x0) {
    pplVar3 = &local_48;
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    local_60 = 0;
    uStack_51 = 0;
    uStack_50 = 0;
    local_78 = param_1;
  }
  else {
                    /* try { // try from 00936260 to 00936263 has its CatchHandler @ 009363d0 */
    local_80 = (long *)(**(code **)(*local_188 + 0x10))(local_188,&local_a8);
    local_188 = (long *)0x0;
    local_48 = (long *)0x0;
    local_78 = local_b0;
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    local_60 = 0;
    uStack_51 = 0;
    uStack_50 = 0;
    if (local_80 == (long *)0x0) goto LAB_009362c8;
                    /* try { // try from 00936298 to 0093629b has its CatchHandler @ 009363b8 */
    local_48 = (long *)(**(code **)(*local_80 + 0x10))(local_80,&local_70);
    pplVar3 = &local_80;
  }
  *pplVar3 = (long *)0x0;
LAB_009362c8:
                    /* try { // try from 009362c8 to 009362cf has its CatchHandler @ 009363e8 */
  local_158 = (long *)FUN_00938448(&local_78);
  if (local_48 != (long *)0x0) {
                    /* try { // try from 009362f0 to 009362f3 has its CatchHandler @ 009363cc */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  if (local_80 != (long *)0x0) {
                    /* try { // try from 00936310 to 00936313 has its CatchHandler @ 009363c8 */
    (**(code **)(*local_80 + 0x18))(local_80,&local_a8);
  }
                    /* try { // try from 00936314 to 0093631f has its CatchHandler @ 009363d8 */
  uVar1 = FUN_00935704(param_1,&local_180);
  if (local_158 != (long *)0x0) {
                    /* try { // try from 00936334 to 0093633b has its CatchHandler @ 009363c4 */
    (**(code **)(*local_158 + 0x18))(local_158,&local_180);
    local_158 = (long *)0x0;
  }
  if (local_188 != (long *)0x0) {
                    /* try { // try from 00936358 to 0093635b has its CatchHandler @ 009363c0 */
    (**(code **)(*local_188 + 0x18))(local_188,&local_1b0);
    local_188 = (long *)0x0;
  }
  FUN_0121c4d4(&local_d8);
  FUN_0121c4d4(&local_e8);
  FUN_0121c4d4(&local_f8);
  FUN_0121c4d4(&local_108);
  FUN_0121c4d4(&local_118);
  FUN_0121c4d4(&local_128);
  FUN_0121c4d4(&local_138);
  return uVar1 & 1;
}

