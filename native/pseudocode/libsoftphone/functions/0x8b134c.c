// rea decompile_all
// name: ali::hidden::move_if_noexcept<ali::json::dict>
// address: 0x8b134c
// body: available
// range: 0x8b134c-0x8b144f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void ali::hidden::move_if_noexcept<ali::json::dict>(ali::json::dict*, ali::json::dict*, int,
   ali::meta::define_bool_value<false>) */

void ali::hidden::move_if_noexcept<ali::json::dict>(ulong param_1,ulong param_2,uint param_3)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined4 *puVar7;
  ulong uVar8;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  
  uVar6 = (ulong)param_3;
  if (param_1 < param_2) {
    if (param_3 != 0) {
      puVar7 = (undefined4 *)(param_1 + 8);
      puVar5 = (undefined8 *)(param_2 + 8);
      do {
        local_40 = *(undefined8 *)(puVar7 + -2);
        uVar3 = *puVar7;
        *(undefined8 *)(puVar7 + -2) = puVar5[-1];
        *puVar7 = *(undefined4 *)puVar5;
        *(undefined4 *)puVar5 = uVar3;
        uStack_34 = puVar7[1];
        puVar7[1] = *(undefined4 *)((long)puVar5 + 4);
        local_38 = *(undefined4 *)puVar5;
        puVar5[-1] = 0;
        *puVar5 = 0;
        FUN_006772d4(&local_40);
        puVar7 = puVar7 + 4;
        puVar5 = puVar5 + 2;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
  }
  else if ((param_1 != param_2) && (param_3 != 0)) {
    uVar8 = -(ulong)(param_3 >> 0x1f) & 0xfffffff000000000 | uVar6 << 4;
    do {
      lVar1 = param_2 + uVar8;
      lVar2 = param_1 + uVar8;
      local_40 = *(undefined8 *)(lVar2 + -0x10);
      uVar3 = *(undefined4 *)(lVar2 + -8);
      *(undefined8 *)(lVar2 + -0x10) = *(undefined8 *)(lVar1 + -0x10);
      *(undefined4 *)(lVar2 + -8) = *(undefined4 *)(lVar1 + -8);
      *(undefined4 *)(lVar1 + -8) = uVar3;
      uStack_34 = *(undefined4 *)(lVar2 + -4);
      *(undefined4 *)(lVar2 + -4) = *(undefined4 *)(lVar1 + -4);
      local_38 = *(undefined4 *)(lVar1 + -8);
      *(undefined8 *)(lVar1 + -0x10) = 0;
      *(undefined8 *)(lVar1 + -8) = 0;
      FUN_006772d4(&local_40);
      uVar4 = (int)uVar6 - 1;
      uVar6 = (ulong)uVar4;
      param_2 = param_2 - 0x10;
      param_1 = param_1 - 0x10;
    } while (uVar4 != 0);
  }
  return;
}

