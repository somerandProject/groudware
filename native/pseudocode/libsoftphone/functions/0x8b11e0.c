// rea decompile_all
// name: FUN_008b11e0
// address: 0x8b11e0
// body: available
// range: 0x8b11e0-0x8b1337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008b11e0(long *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar1 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x10);
    *puVar1 = 0;
    puVar1[1] = 0;
    *puVar1 = *param_4;
    *param_4 = 0;
    *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param_4 + 1);
    *(undefined4 *)(param_4 + 1) = 0;
    uVar4 = *(undefined4 *)((long)puVar1 + 0xc);
    *(undefined4 *)((long)puVar1 + 0xc) = *(undefined4 *)((long)param_4 + 0xc);
    *(undefined4 *)((long)param_4 + 0xc) = uVar4;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    local_40 = *param_4;
    local_38 = param_4[1];
    *param_4 = 0;
    param_4[1] = 0;
    puVar1 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0x10);
    uVar6 = puVar1[-2];
    puVar1[-2] = 0;
    uVar7 = puVar1[-1];
    *(undefined4 *)(puVar1 + -1) = 0;
    *(undefined4 *)((long)puVar1 + -4) = 0;
    *puVar1 = uVar6;
    puVar1[1] = 0;
    puVar1[1] = uVar7;
    lVar5 = param_1[1];
    iVar2 = (int)lVar5 + 1;
    *(int *)(param_1 + 1) = iVar2;
    if (2 < (int)(iVar2 - param_2)) {
      iVar3 = (int)lVar5 + ~param_2;
      iVar2 = iVar2 - (int)((long)(int)param_2 + 1);
      if (iVar2 <= iVar3) {
        iVar3 = iVar2;
      }
                    /* try { // try from 008b12c0 to 008b12c3 has its CatchHandler @ 008b1338 */
      ali::hidden::move_if_noexcept<ali::json::dict>
                (*param_1 + ((long)(int)param_2 + 1) * 0x10,*param_1 + (long)(int)param_2 * 0x10,
                 iVar3);
    }
    puVar1 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x10);
    if (puVar1 != &local_40) {
      uStack_30 = *puVar1;
      local_28 = *(undefined4 *)(puVar1 + 1);
      *puVar1 = local_40;
      *(undefined4 *)(puVar1 + 1) = (undefined4)local_38;
      uStack_24 = *(undefined4 *)((long)puVar1 + 0xc);
      *(undefined4 *)((long)puVar1 + 0xc) = local_38._4_4_;
      local_38 = 0;
      local_40 = 0;
      FUN_006772d4(&uStack_30);
    }
    FUN_006772d4(&local_40);
  }
  return;
}

