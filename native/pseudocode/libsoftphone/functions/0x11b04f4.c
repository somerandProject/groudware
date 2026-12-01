// rea decompile_all
// name: FUN_011b04f4
// address: 0x11b04f4
// body: available
// range: 0x11b04f4-0x11b08df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011b04f4(long param_1,long param_2,undefined8 *param_3)

{
  long lVar1;
  void *pvVar2;
  void *pvVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  size_t sVar7;
  char *pcVar8;
  void *__s;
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
  char *local_150;
  undefined4 local_148;
  char *local_140;
  undefined4 local_138;
  char *local_130;
  undefined4 local_128;
  char *local_120;
  undefined8 uStack_118;
  void *local_100;
  undefined8 local_f8;
  int local_f0;
  void *local_e8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  char *local_a0;
  ulong uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  ulong uStack_78;
  undefined *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  undefined8 uStack_58;
  
  pcVar8 = (char *)(param_2 + 3);
  if (*pcVar8 == '\x03') {
    FUN_011dfe5c(&local_70,param_1 + 800);
    uStack_c8 = param_3[1];
    local_d0 = *param_3;
    local_100 = (void *)((ulong)local_100 & 0xffffffff00000000);
    local_f8 = (void *)0x0;
    local_f0 = 0;
    local_e8 = (void *)0x0;
                    /* try { // try from 011b05f4 to 011b0603 has its CatchHandler @ 011b08e8 */
    FUN_011e05dc(&local_100,&local_d0,param_1 + 0x390,&local_70);
    local_60 = (char *)0x0;
    uStack_58 = 0;
                    /* try { // try from 011b0614 to 011b063b has its CatchHandler @ 011b0900 */
    FUN_00da9a48(&local_60,0x20000010,&local_100);
    local_120 = local_60;
    uStack_118 = CONCAT44(uStack_118._4_4_,(undefined4)uStack_58);
    FUN_0070e558(param_2 + 8,&local_120);
    uVar4 = uStack_58._4_4_;
    sVar7 = (size_t)(int)uStack_58._4_4_;
    uStack_58 = (ulong)uStack_58._4_4_ << 0x20;
    if (uVar4 != 0) {
      memset(local_60,0,sVar7);
    }
    if (local_60 != (char *)0x0) {
      operator_delete__(local_60);
    }
    if (local_f0 != 0) {
      memset(local_e8,0,(long)local_f0);
    }
    local_f0 = 0x7fffffff;
    if (local_e8 != (void *)0x0) {
      operator_delete__(local_e8);
    }
    local_e8 = (void *)0xffffffffffffffff;
    if ((int)local_100 != 0) {
      memset(local_f8,0,(long)(int)local_100);
    }
    local_100 = (void *)CONCAT44(local_100._4_4_,0x7fffffff);
    if (local_f8 != (void *)0x0) {
      operator_delete__(local_f8);
    }
    FUN_011e0018(&local_70);
  }
  else if (*pcVar8 == '\x01') {
    uStack_b8 = param_3[1];
    local_c0 = *param_3;
    uVar5 = FUN_0119c318(param_2 + 2);
    FUN_011ecc2c(&local_100,&local_c0,param_1 + 0x260,uVar5);
    pvVar3 = local_f8;
    pvVar2 = local_100;
    if ((void **)(param_2 + 8) != &local_100) {
      local_100 = (void *)0x0;
      local_f8 = (void *)0x0;
      __s = *(void **)(param_2 + 8);
      *(void **)(param_2 + 8) = pvVar2;
      *(void **)(param_2 + 0x10) = pvVar3;
      if (*(int *)(param_2 + 0x14) != 0) {
        memset(__s,0,(long)*(int *)(param_2 + 0x14));
      }
      if (__s != (void *)0x0) {
        operator_delete__(__s);
      }
    }
    uVar4 = local_f8._4_4_;
    sVar7 = (size_t)(int)local_f8._4_4_;
    local_f8 = (void *)((ulong)local_f8._4_4_ << 0x20);
    if (uVar4 != 0) {
      memset(local_100,0,sVar7);
    }
    if (local_100 != (void *)0x0) {
      operator_delete__(local_100);
    }
  }
  local_120 = (char *)((long)&uStack_118 + 4);
  uStack_118 = 0;
                    /* try { // try from 011b06cc to 011b06f7 has its CatchHandler @ 011b0924 */
  uVar6 = FUN_0108f990(0);
  FUN_01092b54(&local_100,
               "/builds/master/acrobits/ali/src/ali_protocol_tls_public_key_cryptography.cpp",
               0x3b40000004c,&local_120,0,uVar6);
  FUN_0121c4d4(&local_120);
  pvVar2 = local_100;
  if (local_100 != (void *)0x0) {
    local_120 = (char *)0x0;
    uStack_118 = uStack_118 & 0xffffffff00000000;
    uStack_a8 = 3;
    local_b0 = &DAT_0029b1fb;
    uStack_68 = 3;
    uStack_64 = uStack_a4;
    local_60 = (char *)0x0;
    uStack_58 = uStack_58 & 0xffffffff00000000;
    local_70 = &DAT_0029b1fb;
                    /* try { // try from 011b0734 to 011b0797 has its CatchHandler @ 011b0938 */
    FUN_0117da1c(&local_120,&local_60,&local_b0,&local_70);
    lVar1 = (long)pvVar2 + 0x40;
    uStack_78 = uStack_118;
    local_80 = local_120;
    FUN_0117db64(lVar1,&local_80);
    local_88 = 0x34;
    local_90 = "ali::protocol::tls::private_certificate::sign_digest";
    uStack_98 = uStack_58;
    local_a0 = local_60;
    FUN_0117d7a0(lVar1,&local_90,&local_a0);
    FUN_0117dc58(lVar1,&local_b0);
                    /* try { // try from 011b0798 to 011b07a3 has its CatchHandler @ 011b08fc */
    FUN_0119c344(&local_120,pcVar8);
    local_70 = &DAT_0029b1fb;
    uStack_58 = CONCAT44(uStack_58._4_4_,9);
    local_60 = "Algorithm";
    _uStack_68 = CONCAT44(uStack_64,3);
                    /* try { // try from 011b07c4 to 011b07d7 has its CatchHandler @ 011b08f8 */
    uVar6 = FUN_011b296c(&local_100,&local_60,&local_70,&local_120);
    local_130 = "Digest";
    local_128 = 6;
    local_140 = "%{encode:HEX}";
    local_138 = 0xd;
                    /* try { // try from 011b0800 to 011b080f has its CatchHandler @ 011b08f4 */
    uVar6 = FUN_00d12934(uVar6,&local_130,&local_140,param_3);
    local_160 = "%{encode:HEX}";
    local_158 = 0xd;
    local_148 = 9;
    local_150 = "Signature";
                    /* try { // try from 011b0830 to 011b083b has its CatchHandler @ 011b08f0 */
    FUN_010d4528(uVar6,&local_150,&local_160,param_2 + 8);
    if (*pcVar8 == '\x03') {
      local_1a0 = "%{encode:HEX}";
      local_188 = 9;
      local_190 = "ECC Prime";
      local_198 = 0xd;
                    /* try { // try from 011b08ac to 011b08bb has its CatchHandler @ 011b08e0 */
      FUN_00d1f8cc(&local_100,&local_190,&local_1a0,param_1 + 0x328);
    }
    else if (*pcVar8 == '\x01') {
      local_180 = "%{encode:HEX}";
      local_168 = 0xb;
      local_170 = "RSA Modulus";
      local_178 = 0xd;
                    /* try { // try from 011b0874 to 011b0883 has its CatchHandler @ 011b08e4 */
      FUN_00d1f8cc(&local_100,&local_170,&local_180,param_1 + 0x260);
    }
  }
  FUN_0109275c(&local_100);
  return;
}

