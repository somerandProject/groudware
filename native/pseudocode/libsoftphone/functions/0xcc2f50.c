// rea decompile_all
// name: FUN_00cc2f50
// address: 0xcc2f50
// body: available
// range: 0xcc2f50-0xcc30cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cc2f50(undefined8 *param_1,undefined8 param_2,long param_3,undefined4 *param_4,
                 byte *param_5)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  void *local_50;
  undefined8 local_48;
  
  puVar6 = operator_new(0x40);
  local_60 = local_54;
  local_58 = 0;
  local_54[0] = 0;
  FUN_0121c688(&local_60,param_3);
  local_50 = *(void **)(param_3 + 0x10);
  local_48 = *(undefined8 *)(param_3 + 0x18);
  *(undefined8 *)(param_3 + 0x18) = 0;
  uVar1 = *param_4;
  *param_4 = 0xffffffff;
  bVar2 = *param_5;
  *(undefined8 *)(param_3 + 0x10) = 0;
  *puVar6 = &PTR_FUN_013e3e08;
  puVar6[2] = 0x7fffffffffffffff;
  puVar6[1] = 0;
  *(undefined1 *)((long)puVar6 + 0x24) = 0;
  puVar6[3] = (undefined1 *)((long)puVar6 + 0x24);
  *(undefined4 *)(puVar6 + 4) = 0;
  FUN_0121c688(puVar6 + 3,&local_60);
  uVar5 = local_48;
  pvVar4 = local_50;
  local_50 = (void *)0x0;
  puVar6[5] = pvVar4;
  local_48 = 0;
  puVar6[6] = uVar5;
  *(undefined4 *)(puVar6 + 7) = uVar1;
  *(byte *)((long)puVar6 + 0x3c) = bVar2 ^ 1;
  *param_1 = puVar6;
                    /* try { // try from 00cc3030 to 00cc3037 has its CatchHandler @ 00cc30d0 */
  FUN_012339fc(0xffffffff);
  if ((int)local_48 != 0) {
    iVar3 = (int)local_48 + -1;
    local_48 = CONCAT44(local_48._4_4_,iVar3);
    FUN_0121c4d4((void *)((long)local_50 + (long)iVar3 * 0x10));
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      lVar7 = (long)(int)local_48;
      local_48._4_4_ = (int)((ulong)local_48 >> 0x20);
      local_48 = CONCAT44(local_48._4_4_,(int)(lVar7 + -1));
      FUN_0121c4d4((void *)((long)local_50 + (lVar7 + -1) * 0x10));
    }
  }
  if (local_48._4_4_ != 0) {
    memset(local_50,0,(long)local_48._4_4_ << 4);
  }
  if (local_50 != (void *)0x0) {
    operator_delete__(local_50);
  }
  local_50 = (void *)0xffffffffffffffff;
  local_48 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_60);
  return;
}

