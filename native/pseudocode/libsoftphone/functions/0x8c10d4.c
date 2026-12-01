// rea decompile_all
// name: Softphone::IPC::ContactItem::toStreamParty
// address: 0x8c10d4
// body: available
// range: 0x8c10d4-0x8c14a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::ContactItem::toStreamParty() const */

void Softphone::IPC::ContactItem::toStreamParty(void)

{
  long in_x0;
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 *local_1f0;
  undefined4 local_1e8;
  undefined1 local_1e4 [4];
  undefined1 *local_1e0;
  undefined4 local_1d8;
  undefined1 local_1d4 [4];
  undefined1 *local_1d0;
  undefined4 local_1c8;
  undefined1 local_1c4 [4];
  undefined1 *local_1c0;
  undefined4 local_1b8;
  undefined1 local_1b4 [4];
  undefined1 *local_1b0;
  undefined4 local_1a8;
  undefined1 local_1a4 [4];
  undefined1 *local_1a0;
  undefined4 local_198;
  undefined1 local_194 [4];
  undefined1 *local_190;
  undefined4 local_188;
  undefined1 local_184 [4];
  undefined1 *local_180;
  undefined4 local_178;
  undefined1 local_174 [4];
  undefined1 *local_170;
  undefined4 local_168;
  undefined1 local_164 [4];
  undefined1 *local_160;
  undefined4 local_158;
  undefined1 local_154 [4];
  undefined1 *local_150;
  undefined4 local_148;
  undefined1 local_144 [4];
  undefined8 local_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined1 *local_110;
  undefined4 local_108;
  undefined1 local_104 [4];
  undefined1 *local_100;
  undefined4 local_f8;
  undefined1 local_f4 [4];
  undefined1 *local_f0;
  undefined4 local_e8;
  undefined1 local_e4 [4];
  undefined1 *local_e0;
  undefined4 local_d8;
  undefined1 local_d4 [4];
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined1 local_c4 [4];
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined1 *local_b0;
  undefined4 local_a8;
  undefined1 local_a4 [4];
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 local_94 [4];
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined8 local_60;
  undefined8 uStack_58;
  
  local_110 = local_104;
  local_100 = local_f4;
  local_108 = 0;
  local_f0 = local_e4;
  local_104[0] = 0;
  local_e0 = local_d4;
  local_f8 = 0;
  local_f4[0] = 0;
  local_d0 = local_c4;
  local_e8 = 0;
  local_e4[0] = 0;
  local_c0 = local_b4;
  local_d8 = 0;
  local_d4[0] = 0;
  local_b0 = local_a4;
  local_c8 = 0;
  local_c4[0] = 0;
  local_a0 = local_94;
  local_b8 = 0;
  local_b4[0] = 0;
  local_90 = local_84;
  local_a8 = 0;
  local_a4[0] = 0;
  local_80 = local_74;
  local_98 = 0;
  local_94[0] = 0;
  local_70 = local_64;
  local_88 = 0;
  local_84[0] = 0;
  local_78 = 0;
  local_74[0] = 0;
  local_68 = 0;
  local_64[0] = 0;
  local_60 = 0;
  uStack_58 = 0;
  if (*(int *)(in_x0 + 8) == 0) {
                    /* try { // try from 008c1324 to 008c1337 has its CatchHandler @ 008c14d4 */
    FUN_0121c350(auStack_130,in_x0 + 0x10,0,0x7fffffff);
                    /* try { // try from 008c1340 to 008c134f has its CatchHandler @ 008c14c4 */
    FUN_0121c350(auStack_120,in_x0 + 0x30,0,0x7fffffff);
                    /* try { // try from 008c1350 to 008c135b has its CatchHandler @ 008c14b4 */
    FUN_008c14fc(&local_1f0,auStack_130);
                    /* try { // try from 008c135c to 008c136b has its CatchHandler @ 008c14a4 */
    FUN_006cff5c(&local_110,&local_1f0);
    FUN_006b7208(&local_140);
    FUN_0121c4d4(&local_150);
    FUN_0121c4d4(&local_160);
    FUN_0121c4d4(&local_170);
    FUN_0121c4d4(&local_180);
    FUN_0121c4d4(&local_190);
    FUN_0121c4d4(&local_1a0);
    FUN_0121c4d4(&local_1b0);
    FUN_0121c4d4(&local_1c0);
    FUN_0121c4d4(&local_1d0);
    FUN_0121c4d4(&local_1e0);
    FUN_0121c4d4(&local_1f0);
    FUN_0121c4d4(auStack_120);
    FUN_0121c4d4(auStack_130);
  }
  else if (*(int *)(in_x0 + 8) == 1) {
    local_1e8 = 0;
    local_1f0 = (undefined4 *)local_1e4;
    local_1e4[0] = 0;
    local_1d8 = 0;
    local_1d4[0] = 0;
    local_1e0 = local_1d4;
    local_1c8 = 0;
    local_1c4[0] = 0;
    local_1d0 = local_1c4;
    local_1b8 = 0;
    local_1b4[0] = 0;
    local_1c0 = local_1b4;
    local_1a8 = 0;
    local_1a4[0] = 0;
    local_1b0 = local_1a4;
    local_198 = 0;
    local_194[0] = 0;
    local_1a0 = local_194;
    local_188 = 0;
    local_184[0] = 0;
    local_190 = local_184;
    local_178 = 0;
    local_174[0] = 0;
    local_180 = local_174;
    local_168 = 0;
    local_164[0] = 0;
    local_170 = local_164;
    local_158 = 0;
    local_154[0] = 0;
    local_160 = local_154;
    local_148 = 0;
    local_144[0] = 0;
    local_150 = local_144;
    local_140 = 0;
    uStack_138 = 0;
                    /* try { // try from 008c1280 to 008c128b has its CatchHandler @ 008c14d8 */
    FUN_006cff5c(&local_110,&local_1f0);
    FUN_006b7208(&local_140);
    FUN_0121c4d4(&local_150);
    FUN_0121c4d4(&local_160);
    FUN_0121c4d4(&local_170);
    FUN_0121c4d4(&local_180);
    FUN_0121c4d4(&local_190);
    FUN_0121c4d4(&local_1a0);
    FUN_0121c4d4(&local_1b0);
    FUN_0121c4d4(&local_1c0);
    FUN_0121c4d4(&local_1d0);
    FUN_0121c4d4(&local_1e0);
    FUN_0121c4d4(&local_1f0);
    local_1e8 = *(undefined4 *)(in_x0 + 0x48);
    local_1f0 = &DAT_002bc31a;
    if (*(undefined4 **)(in_x0 + 0x40) != (undefined4 *)0x0) {
      local_1f0 = *(undefined4 **)(in_x0 + 0x40);
    }
                    /* try { // try from 008c1310 to 008c131b has its CatchHandler @ 008c14e8 */
    FUN_0121cc9c(&local_70,&local_1f0);
  }
                    /* try { // try from 008c13e4 to 008c141f has its CatchHandler @ 008c14e8 */
  FUN_00bb88d4();
  puVar1 = (undefined8 *)FUN_009ccf00();
  puVar2 = (undefined4 *)*puVar1;
  local_1f0 = &DAT_002bc31a;
  if (puVar2 != (undefined4 *)0x0) {
    local_1f0 = puVar2;
  }
  local_1e8 = puVar2[-1];
  FUN_0096bb34(&local_110,&local_1f0);
  FUN_00788c6c();
  FUN_006b7208(&local_60);
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(&local_a0);
  FUN_0121c4d4(&local_b0);
  FUN_0121c4d4(&local_c0);
  FUN_0121c4d4(&local_d0);
  FUN_0121c4d4(&local_e0);
  FUN_0121c4d4(&local_f0);
  FUN_0121c4d4(&local_100);
  FUN_0121c4d4(&local_110);
  return;
}

