// rea decompile_all
// name: ali::hidden::move_if_noexcept<cz::acrobits::libsoftphone::event::StreamParty,cz::acrobits::libsoftphone::event::StreamParty>
// address: 0x872888
// body: available
// range: 0x872888-0x872953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void ali::hidden::move_if_noexcept<cz::acrobits::libsoftphone::event::StreamParty,
   cz::acrobits::libsoftphone::event::StreamParty>(cz::acrobits::libsoftphone::event::StreamParty*,
   cz::acrobits::libsoftphone::event::StreamParty*, int) */

void ali::hidden::
     move_if_noexcept<cz::acrobits::libsoftphone::event::StreamParty,cz::acrobits::libsoftphone::event::StreamParty>
               (StreamParty *param_1,StreamParty *param_2,int param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  
  if (param_3 != 0) {
    lVar4 = (long)param_3 * 200;
    do {
      FUN_0127a5f4(param_1 + *(long *)(*(long *)(param_1 + lVar4 + -200) + -0x18) + lVar4 + -200,
                   param_2 + *(long *)(*(long *)(param_2 + lVar4 + -200) + -0x18) + lVar4 + -200);
      param_3 = param_3 + -1;
      uVar2 = *(undefined8 *)(param_2 + lVar4 + -0xb8);
      uVar3 = *(undefined8 *)(param_2 + lVar4 + -0x68);
      *(undefined8 *)(param_1 + lVar4 + -0xa8) = *(undefined8 *)(param_2 + lVar4 + -0xa8);
      uVar1 = *(undefined8 *)(param_2 + lVar4 + -0x98);
      *(undefined8 *)(param_1 + lVar4 + -0xb8) = uVar2;
      uVar2 = *(undefined8 *)(param_2 + lVar4 + -0x28);
      *(undefined8 *)(param_1 + lVar4 + -0x68) = uVar3;
      *(undefined8 *)(param_1 + lVar4 + -0x98) = uVar1;
      uVar1 = *(undefined8 *)(param_2 + lVar4 + -0x88);
      *(undefined8 *)(param_1 + lVar4 + -0x28) = uVar2;
      *(undefined8 *)(param_1 + lVar4 + -0x88) = uVar1;
      *(undefined8 *)(param_1 + lVar4 + -0x78) = *(undefined8 *)(param_2 + lVar4 + -0x78);
      *(undefined8 *)(param_1 + lVar4 + -0x58) = *(undefined8 *)(param_2 + lVar4 + -0x58);
      *(undefined8 *)(param_1 + lVar4 + -0x48) = *(undefined8 *)(param_2 + lVar4 + -0x48);
      *(undefined8 *)(param_1 + lVar4 + -0x38) = *(undefined8 *)(param_2 + lVar4 + -0x38);
      param_2 = param_2 + -200;
      param_1 = param_1 + -200;
    } while (param_3 != 0);
  }
  return;
}

