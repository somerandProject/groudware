// rea decompile_all
// name: FUN_00f3bc38
// address: 0xf3bc38
// body: available
// range: 0xf3bc38-0xf3c307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00f3bc38(long param_1)

{
  ulong uVar1;
  bool bVar2;
  void *pvVar3;
  ulong *puVar4;
  char *pcVar5;
  size_t sVar6;
  byte local_310 [8];
  ulong local_308;
  void *local_300;
  byte local_2f8 [8];
  ulong local_2f0;
  void *local_2e8;
  byte local_2e0 [8];
  ulong local_2d8;
  void *local_2d0;
  byte local_2c8 [8];
  ulong local_2c0;
  void *local_2b8;
  byte local_2b0 [8];
  ulong local_2a8;
  void *local_2a0;
  byte local_298 [16];
  void *local_288;
  ulong local_280;
  ulong uStack_278;
  void *local_270;
  ulong local_260;
  ulong uStack_258;
  void *local_250;
  ulong local_240;
  ulong uStack_238;
  void *local_230;
  ulong local_220;
  ulong uStack_218;
  void *local_210;
  ulong local_200;
  ulong uStack_1f8;
  void *local_1f0;
  ulong local_1e0;
  ulong uStack_1d8;
  void *local_1d0;
  ulong local_1c0;
  ulong uStack_1b8;
  void *local_1b0;
  ulong local_1a0;
  ulong uStack_198;
  void *local_190;
  byte local_180 [8];
  ulong local_178;
  void *local_170;
  byte local_168 [16];
  void *local_158;
  ulong local_150;
  ulong uStack_148;
  void *local_140;
  ulong local_130;
  ulong uStack_128;
  void *local_120;
  ulong local_110;
  ulong uStack_108;
  void *local_100;
  ulong local_f0;
  ulong uStack_e8;
  void *local_e0;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  
  FUN_00f1c8c0(local_168,"setInfoStream: dir=");
                    /* try { // try from 00f3bc6c to 00f3bc77 has its CatchHandler @ 00f3c6c8 */
  (**(code **)(**(long **)(param_1 + 0xb0) + 0x78))(local_180);
  uVar1 = (ulong)(local_180[0] >> 1);
  pvVar3 = (void *)((ulong)local_180 | 1);
  if ((local_180[0] & 1) != 0) {
    uVar1 = local_178;
    pvVar3 = local_170;
  }
                    /* try { // try from 00f3bc94 to 00f3bc9b has its CatchHandler @ 00f3c6b8 */
  puVar4 = (ulong *)FUN_00f1cf34(local_168,pvVar3,uVar1);
  local_140 = (void *)puVar4[2];
  uStack_148 = puVar4[1];
  local_150 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00f3bcb4 to 00f3bcc7 has its CatchHandler @ 00f3c6a8 */
  puVar4 = (ulong *)FUN_00f1cf34(&local_150," autoCommit=",0xc);
  local_120 = (void *)puVar4[2];
  uStack_128 = puVar4[1];
  local_130 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  if (*(char *)(param_1 + 0x89) == '\0') {
                    /* try { // try from 00f3bd00 to 00f3bd0f has its CatchHandler @ 00f3c3f8 */
    FUN_00f1c8c0(local_298," mergePolicy=");
                    /* try { // try from 00f3bd10 to 00f3bd27 has its CatchHandler @ 00f3c3e8 */
    puVar4 = (ulong *)FUN_00f22828(local_298,0,"false",5);
    local_270 = (void *)puVar4[2];
    uStack_278 = puVar4[1];
    local_280 = *puVar4;
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
                    /* try { // try from 00f3bd4c to 00f3bd67 has its CatchHandler @ 00f3c478 */
    pcVar5 = (char *)(**(code **)(**(long **)(param_1 + 0x30) + 0x10))();
    sVar6 = strlen(pcVar5);
    puVar4 = (ulong *)FUN_00f1cf34(&local_280,pcVar5,sVar6);
    local_250 = (void *)puVar4[2];
    uStack_258 = puVar4[1];
    local_260 = *puVar4;
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
                    /* try { // try from 00f3bd80 to 00f3bd93 has its CatchHandler @ 00f3c3d8 */
    puVar4 = (ulong *)FUN_00f1cf34(&local_260," mergeScheduler=",0x10);
    local_230 = (void *)puVar4[2];
    uStack_238 = puVar4[1];
    local_240 = *puVar4;
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
                    /* try { // try from 00f3bdb8 to 00f3bdd3 has its CatchHandler @ 00f3c468 */
    pcVar5 = (char *)(**(code **)(**(long **)(param_1 + 0x38) + 0x10))();
    sVar6 = strlen(pcVar5);
    puVar4 = (ulong *)FUN_00f1cf34(&local_240,pcVar5,sVar6);
    local_210 = (void *)puVar4[2];
    uStack_218 = puVar4[1];
    local_220 = *puVar4;
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
                    /* try { // try from 00f3bdec to 00f3bdff has its CatchHandler @ 00f3c3c8 */
    puVar4 = (ulong *)FUN_00f1cf34(&local_220," ramBufferSizeMB=",0x11);
    local_1f0 = (void *)puVar4[2];
    uStack_1f8 = puVar4[1];
    local_200 = *puVar4;
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
                    /* try { // try from 00f3be1c to 00f3be2b has its CatchHandler @ 00f3c458 */
    FUN_00f2474c(*(undefined8 *)(param_1 + 0x90));
    FUN_00f7d620(local_2b0);
    uVar1 = (ulong)(local_2b0[0] >> 1);
    pvVar3 = (void *)((ulong)local_2b0 | 1);
    if ((local_2b0[0] & 1) != 0) {
      uVar1 = local_2a8;
      pvVar3 = local_2a0;
    }
                    /* try { // try from 00f3be48 to 00f3be4f has its CatchHandler @ 00f3c3b8 */
    puVar4 = (ulong *)FUN_00f1cf34(&local_200,pvVar3,uVar1);
    local_1d0 = (void *)puVar4[2];
    uStack_1d8 = puVar4[1];
    local_1e0 = *puVar4;
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
                    /* try { // try from 00f3be68 to 00f3be7b has its CatchHandler @ 00f3c3a8 */
    puVar4 = (ulong *)FUN_00f1cf34(&local_1e0," maxBuffereDocs=",0x10);
    local_1b0 = (void *)puVar4[2];
    uStack_1b8 = puVar4[1];
    local_1c0 = *puVar4;
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
                    /* try { // try from 00f3be98 to 00f3bea7 has its CatchHandler @ 00f3c448 */
    FUN_00f24788(*(undefined8 *)(param_1 + 0x90));
    FUN_00f7d464(local_2c8);
    uVar1 = (ulong)(local_2c8[0] >> 1);
    pvVar3 = (void *)((ulong)local_2c8 | 1);
    if ((local_2c8[0] & 1) != 0) {
      uVar1 = local_2c0;
      pvVar3 = local_2b8;
    }
                    /* try { // try from 00f3bec4 to 00f3becb has its CatchHandler @ 00f3c308 */
    puVar4 = (ulong *)FUN_00f1cf34(&local_1c0,pvVar3,uVar1);
    local_190 = (void *)puVar4[2];
    uStack_198 = puVar4[1];
    local_1a0 = *puVar4;
    bVar2 = true;
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
  }
  else {
                    /* try { // try from 00f3bce8 to 00f3bcf7 has its CatchHandler @ 00f3c3fc */
    FUN_00f1c8c0(&local_1a0,&DAT_00299a80);
    bVar2 = false;
  }
  uVar1 = local_1a0 >> 1 & 0x7f;
  pvVar3 = (void *)((ulong)&local_1a0 | 1);
  if ((local_1a0 & 1) != 0) {
    uVar1 = uStack_198;
    pvVar3 = local_190;
  }
                    /* try { // try from 00f3bf08 to 00f3bf0f has its CatchHandler @ 00f3c698 */
  puVar4 = (ulong *)FUN_00f1cf34(&local_130,pvVar3,uVar1);
  local_100 = (void *)puVar4[2];
  uStack_108 = puVar4[1];
  local_110 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00f3bf28 to 00f3bf3b has its CatchHandler @ 00f3c688 */
  puVar4 = (ulong *)FUN_00f1cf34(&local_110," maxBuffereDeleteTerms=",0x17);
  local_e0 = (void *)puVar4[2];
  uStack_e8 = puVar4[1];
  local_f0 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00f3bf58 to 00f3bf67 has its CatchHandler @ 00f3c6d8 */
  FUN_00f2ab7c(*(undefined8 *)(param_1 + 0x90));
  FUN_00f7d464(local_2e0);
  uVar1 = (ulong)(local_2e0[0] >> 1);
  pvVar3 = (void *)((ulong)local_2e0 | 1);
  if ((local_2e0[0] & 1) != 0) {
    uVar1 = local_2d8;
    pvVar3 = local_2d0;
  }
                    /* try { // try from 00f3bf84 to 00f3bf8b has its CatchHandler @ 00f3c678 */
  puVar4 = (ulong *)FUN_00f1cf34(&local_f0,pvVar3,uVar1);
  local_c0 = (void *)puVar4[2];
  uStack_c8 = puVar4[1];
  local_d0 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00f3bfa4 to 00f3bfb7 has its CatchHandler @ 00f3c668 */
  puVar4 = (ulong *)FUN_00f1cf34(&local_d0," maxFieldLength=",0x10);
  local_a0 = (void *)puVar4[2];
  uStack_a8 = puVar4[1];
  local_b0 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00f3bfd4 to 00f3bfdf has its CatchHandler @ 00f3c658 */
  FUN_00f7d464(local_2f8,*(undefined4 *)(param_1 + 0xbc));
  uVar1 = (ulong)(local_2f8[0] >> 1);
  pvVar3 = (void *)((ulong)local_2f8 | 1);
  if ((local_2f8[0] & 1) != 0) {
    uVar1 = local_2f0;
    pvVar3 = local_2e8;
  }
                    /* try { // try from 00f3bffc to 00f3c003 has its CatchHandler @ 00f3c648 */
  puVar4 = (ulong *)FUN_00f1cf34(&local_b0,pvVar3,uVar1);
  local_80 = (void *)puVar4[2];
  uStack_88 = puVar4[1];
  local_90 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00f3c01c to 00f3c02f has its CatchHandler @ 00f3c638 */
  puVar4 = (ulong *)FUN_00f1cf34(&local_90," index=",7);
  local_60 = (void *)puVar4[2];
  uStack_68 = puVar4[1];
  local_70 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00f3c048 to 00f3c057 has its CatchHandler @ 00f3c520 */
  FUN_00f3ccfc(local_310,param_1);
  uVar1 = (ulong)(local_310[0] >> 1);
  pvVar3 = (void *)((ulong)local_310 | 1);
  if ((local_310[0] & 1) != 0) {
    uVar1 = local_308;
    pvVar3 = local_300;
  }
                    /* try { // try from 00f3c074 to 00f3c07b has its CatchHandler @ 00f3c500 */
  puVar4 = (ulong *)FUN_00f1cf34(&local_70,pvVar3,uVar1);
  local_40 = (void *)puVar4[2];
  uStack_48 = puVar4[1];
  local_50 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00f3c094 to 00f3c09f has its CatchHandler @ 00f3c488 */
  FUN_00f3ae8c(param_1,&local_50);
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if ((local_310[0] & 1) != 0) {
    operator_delete(local_300);
  }
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  if ((local_2f8[0] & 1) != 0) {
    operator_delete(local_2e8);
  }
  if ((local_b0 & 1) != 0) {
    operator_delete(local_a0);
  }
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
  if ((local_2e0[0] & 1) != 0) {
    operator_delete(local_2d0);
  }
  if ((local_f0 & 1) != 0) {
    operator_delete(local_e0);
  }
  if ((local_110 & 1) != 0) {
    operator_delete(local_100);
  }
  if ((local_1a0 & 1) != 0) {
    operator_delete(local_190);
  }
  if (bVar2) {
    if ((local_2c8[0] & 1) != 0) {
      operator_delete(local_2b8);
    }
    if ((local_1c0 & 1) != 0) {
      operator_delete(local_1b0);
    }
    if ((local_1e0 & 1) != 0) {
      operator_delete(local_1d0);
    }
    if ((local_2b0[0] & 1) != 0) {
      operator_delete(local_2a0);
    }
    if ((local_200 & 1) != 0) {
      operator_delete(local_1f0);
    }
    if ((local_220 & 1) != 0) {
      operator_delete(local_210);
    }
    if ((local_240 & 1) != 0) {
      operator_delete(local_230);
    }
    if ((local_260 & 1) != 0) {
      operator_delete(local_250);
    }
    if ((local_280 & 1) != 0) {
      operator_delete(local_270);
    }
    if ((local_298[0] & 1) != 0) {
      operator_delete(local_288);
    }
  }
  if ((local_130 & 1) != 0) {
    operator_delete(local_120);
  }
  if ((local_150 & 1) != 0) {
    operator_delete(local_140);
  }
  if ((local_180[0] & 1) != 0) {
    operator_delete(local_170);
  }
  if ((local_168[0] & 1) != 0) {
    operator_delete(local_158);
  }
  return;
}

