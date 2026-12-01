// rea decompile_all
// name: FUN_010807c4
// address: 0x10807c4
// body: available
// range: 0x10807c4-0x1080ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010807c4(int *param_1)

{
  int iVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  undefined1 **local_3d8;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined1 auStack_394 [4];
  undefined1 **local_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  int local_350 [34];
  undefined8 local_2c8;
  undefined1 auStack_2c0 [64];
  undefined1 **local_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined1 *local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined1 ***local_180;
  undefined4 local_178;
  undefined1 *local_b0;
  undefined4 local_a8;
  
  local_b0 = (undefined1 *)((ulong)local_350 | 4);
  local_180 = (undefined1 ***)(param_1 + 3);
  local_350[0] = param_1[2];
  local_a8 = 0x80;
  local_178 = 0x80;
  FUN_0070e68c(&local_b0,&local_180);
  local_2c8 = *(undefined8 *)(param_1 + 0x24);
  local_b0 = auStack_2c0;
  local_180 = (undefined1 ***)(param_1 + 0x26);
  local_a8 = 8;
  local_178 = 8;
  FUN_006b2168(&local_b0,&local_180);
  uStack_1b8 = *(undefined8 *)(param_1 + 0x68);
  local_1c0 = *(undefined8 *)(param_1 + 0x66);
  uStack_1a8 = *(undefined8 *)(param_1 + 0x6c);
  uStack_1b0 = *(undefined8 *)(param_1 + 0x6a);
  uStack_198 = *(undefined8 *)(param_1 + 0x70);
  local_1a0 = *(undefined8 *)(param_1 + 0x6e);
  uStack_188 = *(undefined8 *)(param_1 + 0x74);
  uStack_190 = *(undefined8 *)(param_1 + 0x72);
  uStack_1f8 = *(undefined8 *)(param_1 + 0x58);
  local_200 = *(undefined1 **)(param_1 + 0x56);
  uStack_1e8 = *(undefined8 *)(param_1 + 0x5c);
  uStack_1f0 = *(undefined8 *)(param_1 + 0x5a);
  uStack_1d8 = *(undefined8 *)(param_1 + 0x60);
  local_1e0 = *(undefined8 *)(param_1 + 0x5e);
  uStack_1c8 = *(undefined8 *)(param_1 + 100);
  uStack_1d0 = *(undefined8 *)(param_1 + 0x62);
  uStack_238 = *(undefined8 *)(param_1 + 0x48);
  local_240 = *(undefined8 *)(param_1 + 0x46);
  uStack_228 = *(undefined8 *)(param_1 + 0x4c);
  uStack_230 = *(undefined8 *)(param_1 + 0x4a);
  uStack_218 = *(undefined8 *)(param_1 + 0x50);
  local_220 = *(undefined8 *)(param_1 + 0x4e);
  uStack_208 = *(undefined8 *)(param_1 + 0x54);
  uStack_210 = *(undefined8 *)(param_1 + 0x52);
  uStack_278 = *(undefined8 *)(param_1 + 0x38);
  local_280 = *(undefined1 ***)(param_1 + 0x36);
  uStack_268 = *(undefined8 *)(param_1 + 0x3c);
  uStack_270 = *(undefined8 *)(param_1 + 0x3a);
  uStack_248 = *(undefined8 *)(param_1 + 0x44);
  uStack_250 = *(undefined8 *)(param_1 + 0x42);
  local_3d8 = (undefined1 **)auStack_394;
  uStack_3d0 = 4;
  uStack_258 = *(undefined8 *)(param_1 + 0x40);
  local_260 = *(undefined8 *)(param_1 + 0x3e);
  puVar3 = (undefined8 *)FUN_0104a664(&local_3d8,0,param_1[0x8a],4);
  local_180 = (undefined1 ***)*puVar3;
  local_178 = *(undefined4 *)(puVar3 + 1);
  FUN_01087284(local_350,&local_180);
  FUN_0108dde0(&local_b0,local_350);
  uVar4 = FUN_0108dc58(local_350);
  local_178 = 0x80;
  local_180 = &local_280;
  FUN_01087284(uVar4,&local_180);
  FUN_0108dba4(&local_180);
  uStack_388._0_4_ = 0x80;
  local_390 = &local_200;
  FUN_01087284(&local_180,&local_390);
  uStack_388 = CONCAT44(uStack_388._4_4_,0x40);
  local_390 = &local_b0;
  FUN_01087284(&local_180,&local_390);
  FUN_0108dde0(&local_390,&local_180);
  FUN_0108dd08(&local_180);
  iVar1 = *param_1;
  *(undefined8 *)(param_1 + 0x78) = uStack_388;
  *(undefined1 ***)(param_1 + 0x76) = local_390;
  *(undefined8 *)(param_1 + 0x7c) = uStack_378;
  *(undefined8 *)(param_1 + 0x7a) = uStack_380;
  *(undefined8 *)(param_1 + 0x80) = uStack_368;
  *(undefined8 *)(param_1 + 0x7e) = local_370;
  *(undefined8 *)(param_1 + 0x84) = uStack_358;
  *(undefined8 *)(param_1 + 0x82) = uStack_360;
  while (iVar1 = iVar1 + -1, iVar1 != 0) {
    local_178 = 0x40;
    local_180 = &local_390;
    FUN_01087284(local_350,&local_180);
    FUN_0108dde0(&local_b0,local_350);
    uVar4 = FUN_0108dc58(local_350);
    local_178 = 0x80;
    local_180 = &local_280;
    FUN_01087284(uVar4,&local_180);
    FUN_0108dba4(&local_180);
    uStack_3d0 = 0x80;
    local_3d8 = &local_200;
    FUN_01087284(&local_180,&local_3d8);
    uStack_3d0 = 0x40;
    local_3d8 = &local_b0;
    FUN_01087284(&local_180,&local_3d8);
    FUN_0108dde0(&local_3d8,&local_180);
    FUN_0108dd08(&local_180);
    uStack_388 = CONCAT44(uStack_3cc,uStack_3d0);
    lVar5 = 0;
    do {
      *(byte *)((long)param_1 + lVar5 + 0x217) =
           *(byte *)((long)param_1 + lVar5 + 0x217) ^ *(byte *)((long)local_350 + lVar5 + -1);
      bVar2 = lVar5 != -0x3f;
      lVar5 = lVar5 + -1;
      local_390 = local_3d8;
    } while (bVar2);
  }
  param_1[0x88] = 0x40;
  *(int **)(param_1 + 0x86) = param_1 + 0x76;
  uStack_198 = 0;
  local_1a0 = 0;
  uStack_188 = 0;
  uStack_190 = 0;
  uStack_1b8 = 0;
  local_1c0 = 0;
  uStack_1a8 = 0;
  uStack_1b0 = 0;
  param_1[0x8a] = param_1[0x8a] + 1;
  uStack_1d8 = 0;
  local_1e0 = 0;
  uStack_1c8 = 0;
  uStack_1d0 = 0;
  uStack_1f8 = 0;
  local_200 = (undefined1 *)0x0;
  uStack_1e8 = 0;
  uStack_1f0 = 0;
  uStack_218 = 0;
  local_220 = 0;
  uStack_208 = 0;
  uStack_210 = 0;
  uStack_238 = 0;
  local_240 = 0;
  uStack_228 = 0;
  uStack_230 = 0;
  uStack_258 = 0;
  local_260 = 0;
  uStack_248 = 0;
  uStack_250 = 0;
  uStack_278 = 0;
  local_280 = (undefined1 **)0x0;
  uStack_268 = 0;
  uStack_270 = 0;
  FUN_0108dd08(local_350);
  return;
}

