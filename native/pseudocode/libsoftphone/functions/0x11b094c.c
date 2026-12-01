// rea decompile_all
// name: FUN_011b094c
// address: 0x11b094c
// body: available
// range: 0x11b094c-0x11b0d03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011b094c(long param_1,long param_2,long *param_3,long *param_4)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  size_t __n;
  uint uVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  char *local_1a0;
  undefined4 local_198;
  char *local_190;
  undefined4 local_188;
  char *local_180;
  undefined4 local_178;
  char *local_170;
  undefined4 local_168;
  char *local_160;
  undefined4 local_158;
  undefined *local_150;
  undefined4 local_148;
  char *local_140;
  undefined4 local_138;
  undefined1 *local_130;
  undefined4 local_128;
  undefined1 *local_120;
  undefined8 uStack_118;
  long local_100;
  int local_f8;
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined1 *local_c0;
  undefined8 local_b8;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  char *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  undefined1 *local_80;
  ulong uStack_78;
  undefined *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  local_100 = *(long *)(param_1 + 0x268);
  iVar2 = *(int *)(param_1 + 0x260);
  local_f8 = iVar2;
  iVar4 = FUN_0109c3dc(&local_100);
  uVar3 = iVar2 - iVar4;
  local_c0 = (undefined1 *)0x0;
  local_b8 = 0;
  if ((int)uVar3 < 0) {
    local_b8 = (ulong)uVar3;
    uVar5 = uVar3;
  }
  else if (uVar3 == 0) {
    uVar5 = 0;
  }
  else {
                    /* try { // try from 011b09a0 to 011b09b7 has its CatchHandler @ 011b0d04 */
    FUN_009e6924(&local_c0,0,0,0xff,uVar3);
    uVar5 = (uint)local_b8;
  }
  *local_c0 = 0;
  local_c0[1] = 1;
  local_c0[(long)(int)uVar3 + -0x25] = 0;
  local_100 = *param_3;
  uStack_118._0_4_ = (uVar5 - uVar3) + 0x24;
  local_f8 = (int)param_3[1];
  local_120 = local_c0 + (long)(int)uVar3 + -0x24;
  FUN_0070e68c(&local_120,&local_100);
  local_100 = *param_4;
  local_120 = local_120 + (int)param_3[1];
  local_f8 = (int)param_4[1];
  uStack_118 = CONCAT44(uStack_118._4_4_,(int)uStack_118 - (int)param_3[1]);
  FUN_0070e68c(&local_120,&local_100);
  local_d0 = local_c0;
  local_c8 = (uint)local_b8;
                    /* try { // try from 011b0ab8 to 011b0ac7 has its CatchHandler @ 011b0d5c */
  FUN_011ec4c4(&local_100,&local_d0,param_1 + 0x260);
  puVar7 = (undefined8 *)(param_2 + 8);
  puVar6 = (undefined1 *)*puVar7;
  *puVar7 = local_c0;
  uVar8 = *(undefined8 *)(param_2 + 0x10);
  local_120 = (undefined1 *)((long)&uStack_118 + 4);
  *(ulong *)(param_2 + 0x10) = local_b8;
  uStack_118 = 0;
  local_c0 = puVar6;
  local_b8 = uVar8;
                    /* try { // try from 011b0af4 to 011b0b1f has its CatchHandler @ 011b0d64 */
  uVar8 = FUN_0108f990(0);
  FUN_01092b54(&local_100,
               "/builds/master/acrobits/ali/src/ali_protocol_tls_public_key_cryptography.cpp",
               0x3fe0000004c,&local_120,0,uVar8);
  FUN_0121c4d4(&local_120);
  lVar1 = local_100;
  if (local_100 != 0) {
    local_120 = (undefined1 *)0x0;
    uStack_118 = uStack_118 & 0xffffffff00000000;
    uStack_a8 = 3;
    local_b0 = &DAT_0029b1fb;
    uStack_68 = 3;
    uStack_64 = uStack_a4;
    local_60 = (char *)0x0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
                    /* try { // try from 011b0b5c to 011b0bbf has its CatchHandler @ 011b0d74 */
    FUN_0117da1c(&local_120,&local_60,&local_b0,&local_70);
    lVar1 = lVar1 + 0x40;
    uStack_78 = uStack_118;
    local_80 = local_120;
    FUN_0117db64(lVar1,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x34;
    local_90 = "ali::protocol::tls::private_certificate::sign_digest";
    local_a0 = local_60;
    FUN_0117d7a0(lVar1,&local_90,&local_a0);
    FUN_0117dc58(lVar1,&local_b0);
                    /* try { // try from 011b0bc4 to 011b0bcb has its CatchHandler @ 011b0d58 */
    FUN_0119c344(&local_120,param_2 + 3);
    local_70 = &DAT_0029b1fb;
    uStack_58 = 9;
    local_60 = "Algorithm";
    _uStack_68 = CONCAT44(uStack_64,3);
                    /* try { // try from 011b0bec to 011b0bff has its CatchHandler @ 011b0d54 */
    uVar8 = FUN_011b296c(&local_100,&local_60,&local_70,&local_120);
    local_128 = 3;
    local_130 = &DAT_0029a536;
    local_140 = "%{encode:HEX}";
    local_138 = 0xd;
                    /* try { // try from 011b0c24 to 011b0c33 has its CatchHandler @ 011b0d50 */
    uVar8 = FUN_00d12934(uVar8,&local_130,&local_140,param_3);
    local_160 = "%{encode:HEX}";
    local_158 = 0xd;
    local_148 = 4;
    local_150 = &DAT_002c4cb0;
                    /* try { // try from 011b0c50 to 011b0c5f has its CatchHandler @ 011b0d4c */
    uVar8 = FUN_00d12934(uVar8,&local_150,&local_160,param_4);
    local_180 = "%{encode:HEX}";
    local_168 = 9;
    local_170 = "Signature";
    local_178 = 0xd;
                    /* try { // try from 011b0c80 to 011b0c8f has its CatchHandler @ 011b0d48 */
    uVar8 = FUN_010d4528(uVar8,&local_170,&local_180,puVar7);
    local_1a0 = "%{encode:HEX}";
    local_198 = 0xd;
    local_188 = 0xb;
    local_190 = "RSA Modulus";
                    /* try { // try from 011b0cac to 011b0cbb has its CatchHandler @ 011b0d44 */
    FUN_00d1f8cc(uVar8,&local_190,&local_1a0,param_1 + 0x260);
  }
  FUN_0109275c(&local_100);
  uVar3 = local_b8._4_4_;
  __n = (size_t)(int)local_b8._4_4_;
  local_b8 = (ulong)local_b8._4_4_ << 0x20;
  if (uVar3 != 0) {
    memset(local_c0,0,__n);
  }
  if (local_c0 != (undefined1 *)0x0) {
    operator_delete__(local_c0);
  }
  return;
}

