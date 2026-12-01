// rea decompile_all
// name: ali::hidden::move_if_noexcept<Softphone::IPC::Manager::PendingIPCRequest>
// address: 0x8bd910
// body: available
// range: 0x8bd910-0x8bda2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void 
   ali::hidden::move_if_noexcept<Softphone::IPC::Manager::PendingIPCRequest>(Softphone::IPC::Manager::PendingIPCRequest*,
   Softphone::IPC::Manager::PendingIPCRequest*, int, ali::meta::define_bool_value<false>) */

void ali::hidden::move_if_noexcept<Softphone::IPC::Manager::PendingIPCRequest>
               (ulong param_1,ulong param_2,uint param_3)

{
  undefined4 *puVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  
  uVar8 = (ulong)param_3;
  if (param_1 < param_2) {
    if (param_3 != 0) {
      puVar7 = (undefined4 *)(param_2 + 0xc);
      puVar6 = (undefined4 *)(param_1 + 0xc);
      do {
        local_50 = *(undefined8 *)(puVar6 + -3);
        uVar4 = puVar6[-1];
        *(undefined8 *)(puVar6 + -3) = *(undefined8 *)(puVar7 + -3);
        puVar6[-1] = puVar7[-1];
        puVar7[-1] = uVar4;
        uStack_44 = *puVar6;
        *puVar6 = *puVar7;
        local_48 = puVar7[-1];
        *(undefined8 *)(puVar7 + -3) = 0;
        puVar7[-1] = 0;
        *puVar7 = 0;
        FUN_006772d4(&local_50);
        puVar1 = puVar7 + 3;
        uVar8 = uVar8 - 1;
        puVar7 = puVar7 + 8;
        puVar6[3] = *puVar1;
        puVar6 = puVar6 + 8;
      } while (uVar8 != 0);
    }
  }
  else if ((param_1 != param_2) && (param_3 != 0)) {
    uVar9 = -(ulong)(param_3 >> 0x1f) & 0xffffffe000000000 | uVar8 << 5;
    do {
      lVar2 = param_2 + uVar9;
      lVar3 = param_1 + uVar9;
      local_50 = *(undefined8 *)(lVar3 + -0x20);
      uVar4 = *(undefined4 *)(lVar3 + -0x18);
      *(undefined8 *)(lVar3 + -0x20) = *(undefined8 *)(lVar2 + -0x20);
      *(undefined4 *)(lVar3 + -0x18) = *(undefined4 *)(lVar2 + -0x18);
      *(undefined4 *)(lVar2 + -0x18) = uVar4;
      uStack_44 = *(undefined4 *)(lVar3 + -0x14);
      *(undefined4 *)(lVar3 + -0x14) = *(undefined4 *)(lVar2 + -0x14);
      local_48 = *(undefined4 *)(lVar2 + -0x18);
      *(undefined8 *)(lVar2 + -0x20) = 0;
      *(undefined8 *)(lVar2 + -0x18) = 0;
      FUN_006772d4(&local_50);
      uVar5 = (int)uVar8 - 1;
      uVar8 = (ulong)uVar5;
      param_1 = param_1 - 0x20;
      param_2 = param_2 - 0x20;
      *(undefined4 *)(lVar3 + -8) = *(undefined4 *)(lVar2 + -8);
    } while (uVar5 != 0);
  }
  return;
}

