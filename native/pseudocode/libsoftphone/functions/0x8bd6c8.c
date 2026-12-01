// rea decompile_all
// name: FUN_008bd6c8
// address: 0x8bd6c8
// body: available
// range: 0x8bd6c8-0x8bd867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008bd6c8(long *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 local_50;
  undefined8 local_48;
  undefined **local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar4 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x20);
    *puVar4 = 0;
    puVar4[1] = 0;
    *puVar4 = *param_4;
    *param_4 = 0;
    *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(param_4 + 1);
    *(undefined4 *)(param_4 + 1) = 0;
    uVar5 = *(undefined4 *)((long)puVar4 + 0xc);
    *(undefined4 *)((long)puVar4 + 0xc) = *(undefined4 *)((long)param_4 + 0xc);
    *(undefined4 *)((long)param_4 + 0xc) = uVar5;
    puVar4[2] = &PTR_LAB_013c94f0;
    *(undefined4 *)(puVar4 + 3) = *(undefined4 *)(param_4 + 3);
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    local_50 = *param_4;
    local_48 = param_4[1];
    *param_4 = 0;
    param_4[1] = 0;
    local_38 = *(undefined4 *)(param_4 + 3);
    puVar4 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0x20);
    local_40 = &PTR_LAB_013c94f0;
    uVar7 = puVar4[-4];
    puVar4[-4] = 0;
    puVar4[2] = &PTR_LAB_013c94f0;
    *puVar4 = uVar7;
    puVar4[1] = 0;
    puVar4[1] = puVar4[-3];
    *(undefined4 *)(puVar4 + -3) = 0;
    *(undefined4 *)((long)puVar4 + -0x14) = 0;
    *(undefined4 *)(puVar4 + 3) = *(undefined4 *)(puVar4 + -1);
    lVar6 = param_1[1];
    iVar1 = (int)lVar6 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      lVar2 = (long)(int)param_2 + 1;
      iVar3 = (int)lVar6 + ~param_2;
      iVar1 = iVar1 - (int)lVar2;
      if (iVar1 <= iVar3) {
        iVar3 = iVar1;
      }
                    /* try { // try from 008bd7e8 to 008bd7eb has its CatchHandler @ 008bd868 */
      ali::hidden::move_if_noexcept<Softphone::IPC::Manager::PendingIPCRequest>
                (*param_1 + lVar2 * 0x20,*param_1 + (long)(int)param_2 * 0x20,iVar3);
    }
    puVar4 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x20);
    if (puVar4 != &local_50) {
      local_30 = *puVar4;
      local_28 = *(undefined4 *)(puVar4 + 1);
      *puVar4 = local_50;
      *(undefined4 *)(puVar4 + 1) = (undefined4)local_48;
      uStack_24 = *(undefined4 *)((long)puVar4 + 0xc);
      *(undefined4 *)((long)puVar4 + 0xc) = local_48._4_4_;
      local_50 = 0;
      local_48 = 0;
      FUN_006772d4(&local_30);
    }
    *(undefined4 *)(puVar4 + 3) = local_38;
    FUN_006772d4(&local_50);
  }
  return;
}

