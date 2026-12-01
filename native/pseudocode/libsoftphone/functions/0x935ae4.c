// rea decompile_all
// name: FUN_00935ae4
// address: 0x935ae4
// body: available
// range: 0x935ae4-0x935e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00935ae4(char *param_1,int param_2,long param_3)

{
  uint uVar1;
  long *plVar2;
  long **pplVar3;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined7 uStack_1a8;
  undefined1 local_1a1;
  undefined7 uStack_1a0;
  long *local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined7 uStack_178;
  undefined1 local_171;
  undefined7 uStack_170;
  long *local_168;
  undefined1 auStack_158 [16];
  char *local_148;
  undefined4 local_140;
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
  int local_b8 [2];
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
  local_12c[0] = 0;
  local_128 = local_11c;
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
  local_b8[0] = param_2;
  if (param_2 == 3) {
    local_78 = "";
    if (*(char **)(param_1 + 8) != (char *)0x0) {
      local_78 = *(char **)(param_1 + 8);
    }
    local_70 = CONCAT44(local_70._4_4_,*(undefined4 *)(param_1 + 0x10));
                    /* try { // try from 00935bac to 00935bb7 has its CatchHandler @ 00935ecc */
    FUN_0121cc9c(&local_138,&local_78);
    uStack_bc = local_130 != 0;
  }
  else {
    local_140 = 7;
    local_148 = "%{}/%{}";
                    /* try { // try from 00935be0 to 00935bff has its CatchHandler @ 00935ec8 */
    FUN_00938cc8(auStack_158,local_b8);
    FUN_00935ee0(&local_b0,&local_148,param_1 + 8,auStack_158);
    local_78 = "";
    if (local_b0 != (char *)0x0) {
      local_78 = local_b0;
    }
    local_70 = CONCAT44(local_70._4_4_,(undefined4)local_a8);
                    /* try { // try from 00935c20 to 00935c2b has its CatchHandler @ 00935e68 */
    FUN_0121cc9c(&local_138,&local_78);
    uStack_bc = local_130 != 0;
    FUN_0121c4d4(&local_b0);
  }
  local_c8 = 1;
  local_78 = "*account[broadsoft.username]*";
  local_70._0_4_ = 0x1d;
                    /* try { // try from 00935c64 to 00935c6b has its CatchHandler @ 00935ec4 */
  FUN_0121cc9c(&local_f8,&local_78);
  local_70 = CONCAT44(local_70._4_4_,0x1d);
  local_78 = "*account[broadsoft.password]*";
                    /* try { // try from 00935c80 to 00935c87 has its CatchHandler @ 00935ec0 */
  FUN_0121cc9c(&local_e8,&local_78);
                    /* try { // try from 00935c88 to 00935cc3 has its CatchHandler @ 00935ecc */
  FUN_009359d0(param_1,&local_138);
  plVar2 = *(long **)(param_3 + 0x28);
  local_198 = (long *)0x0;
  uStack_1b8 = 0;
  local_1c0 = 0;
  uStack_1a8 = 0;
  uStack_1b0 = 0;
  local_1a1 = 0;
  uStack_1a0 = 0;
  if (plVar2 != (long *)0x0) {
    local_198 = (long *)(**(code **)(*plVar2 + 8))(plVar2,&local_1c0);
  }
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  local_171 = 0;
  uStack_170 = 0;
  local_168 = (long *)0x0;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_90 = 0;
  uStack_98 = 0;
  local_89 = 0;
  uStack_88 = 0;
  local_80 = (long *)0x0;
  local_b0 = param_1;
  if (local_198 == (long *)0x0) {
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
                    /* try { // try from 00935d08 to 00935d0b has its CatchHandler @ 00935e88 */
    local_80 = (long *)(**(code **)(*local_198 + 0x10))(local_198,&local_a8);
    local_198 = (long *)0x0;
    local_48 = (long *)0x0;
    local_78 = local_b0;
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    local_60 = 0;
    uStack_51 = 0;
    uStack_50 = 0;
    if (local_80 == (long *)0x0) goto LAB_00935d70;
                    /* try { // try from 00935d40 to 00935d43 has its CatchHandler @ 00935e60 */
    local_48 = (long *)(**(code **)(*local_80 + 0x10))(local_80,&local_70);
    pplVar3 = &local_80;
  }
  *pplVar3 = (long *)0x0;
LAB_00935d70:
                    /* try { // try from 00935d70 to 00935d77 has its CatchHandler @ 00935ea0 */
  local_168 = (long *)FUN_00937f50(&local_78);
  if (local_48 != (long *)0x0) {
                    /* try { // try from 00935d98 to 00935d9b has its CatchHandler @ 00935e84 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  if (local_80 != (long *)0x0) {
                    /* try { // try from 00935db8 to 00935dbb has its CatchHandler @ 00935e80 */
    (**(code **)(*local_80 + 0x18))(local_80,&local_a8);
  }
                    /* try { // try from 00935dbc to 00935dc7 has its CatchHandler @ 00935e90 */
  uVar1 = FUN_00935704(param_1,&local_190);
  if (local_168 != (long *)0x0) {
                    /* try { // try from 00935ddc to 00935de3 has its CatchHandler @ 00935e7c */
    (**(code **)(*local_168 + 0x18))(local_168,&local_190);
    local_168 = (long *)0x0;
  }
  if (local_198 != (long *)0x0) {
                    /* try { // try from 00935e00 to 00935e03 has its CatchHandler @ 00935e78 */
    (**(code **)(*local_198 + 0x18))(local_198,&local_1c0);
    local_198 = (long *)0x0;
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

