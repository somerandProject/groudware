// rea decompile_all
// name: FUN_0122f74c
// address: 0x122f74c
// body: available
// range: 0x122f74c-0x122f98b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0122f74c(long *param_1,long param_2,long *param_3)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  ulong *puVar5;
  undefined1 auStack_2c8 [72];
  ulong *local_280;
  int local_278;
  undefined8 **local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined4 local_230;
  ulong *local_108 [2];
  long local_f8;
  int local_f0;
  int local_e8 [18];
  ulong *local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 local_60;
  
  FUN_01233398(local_e8);
  iVar1 = *(int *)(param_2 + 0x160);
  if (iVar1 == local_e8[0]) {
    local_270 = (undefined8 **)((ulong)local_e8 | 4);
    uStack_268 = CONCAT44(uStack_268._4_4_,iVar1);
    FUN_0070e68c(param_3,&local_270);
  }
  else {
    local_f8 = *param_3;
    puVar5 = (ulong *)((ulong)local_e8 | 4);
    uStack_268 = CONCAT44(uStack_268._4_4_,0x20);
    local_270 = (undefined8 **)puVar5;
    local_f0 = iVar1;
    FUN_0070e68c(&local_f8,&local_270);
    while( true ) {
      bVar2 = local_f0 < 0x61;
      local_f8 = local_f8 + 0x20;
      local_f0 = local_f0 + -0x20;
      if (bVar2) break;
      local_108[0] = puVar5;
      FUN_012332cc(param_2,local_108);
      FUN_01233398(&local_a0,param_2);
      FUN_01232ba0(local_e8,&local_a0);
      local_230 = 0;
      uStack_238 = 0;
      local_240 = 0;
      uStack_258 = 0;
      local_260 = 0;
      uStack_248 = 0;
      uStack_250 = 0;
      uStack_268 = 0;
      local_270 = (undefined8 **)0x0;
      FUN_01232ba0(&local_270,&local_a0);
      uStack_268 = CONCAT44(uStack_268._4_4_,0x20);
      local_270 = (undefined8 **)puVar5;
      FUN_0070e68c(&local_f8,&local_270);
    }
    if (local_f0 != 0) {
      local_a0 = (undefined8 *)0x0;
      uStack_98 = 0;
      FUN_01232c74(&local_270,local_f0,&local_a0);
      local_278 = local_e8[0];
      local_280 = puVar5;
      FUN_012332cc(&local_270,&local_280);
      FUN_01233398(auStack_2c8,&local_270);
      FUN_01232ba0(local_e8,auStack_2c8);
      local_60 = 0;
      uStack_78 = 0;
      local_80 = 0;
      uStack_68 = 0;
      uStack_70 = 0;
      uStack_98 = 0;
      local_a0 = (undefined8 *)0x0;
      uStack_88 = 0;
      uStack_90 = 0;
      FUN_01232ba0(&local_a0,auStack_2c8);
      uStack_98 = CONCAT44(uStack_98._4_4_,local_e8[0]);
      local_a0 = puVar5;
      FUN_0070e68c(&local_f8,&local_a0);
      local_f0 = local_f0 - local_e8[0];
      local_f8 = local_f8 + local_e8[0];
      FUN_01232e8c(&local_270);
    }
  }
  FUN_01232de4(param_2);
  uStack_268._0_4_ = 4;
  local_270 = &local_a0;
  FUN_0104a6d8(&local_270,0,*(undefined4 *)(param_2 + 0x160),4);
  uStack_268 = CONCAT44(uStack_268._4_4_,4);
  local_270 = &local_a0;
  FUN_012332cc(param_2,&local_270);
  lVar4 = *param_3;
  *param_3 = 0;
  lVar3 = param_3[1];
  *(undefined4 *)(param_3 + 1) = 0;
  *param_1 = lVar4;
  *(int *)(param_1 + 1) = (int)lVar3;
  return;
}

