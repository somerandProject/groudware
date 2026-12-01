// rea decompile_all
// name: ali::hidden::move_if_noexcept<Softphone::Messaging::OutgoingTransport::MsgDeleteData>
// address: 0x8a5bb8
// body: available
// range: 0x8a5bb8-0x8a5d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void 
   ali::hidden::move_if_noexcept<Softphone::Messaging::OutgoingTransport::MsgDeleteData>(Softphone::Messaging::OutgoingTransport::MsgDeleteData*,
   Softphone::Messaging::OutgoingTransport::MsgDeleteData*, int,
   ali::meta::define_bool_value<false>) */

void ali::hidden::move_if_noexcept<Softphone::Messaging::OutgoingTransport::MsgDeleteData>
               (long *param_1,long *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  
  if (param_1 < param_2) {
    if (param_3 != 0) {
      uVar6 = (ulong)param_3;
      plVar4 = param_2 + 1;
      do {
        lVar3 = plVar4[-1];
        if (lVar3 != 0) {
          *(int *)(lVar3 + 0xa4) = *(int *)(lVar3 + 0xa4) + 1;
        }
        plVar5 = (long *)*param_1;
        *param_1 = lVar3;
        if (plVar5 != (long *)0x0) {
          if ((int)plVar5[0x14] - 1U < 2) {
                    /* try { // try from 008a5c34 to 008a5c3b has its CatchHandler @ 008a5d10 */
            FUN_0096ea60(plVar5);
          }
          iVar1 = *(int *)((long)plVar5 + 0xa4);
          iVar2 = iVar1 + -1;
          *(int *)((long)plVar5 + 0xa4) = iVar2;
          if (iVar2 == 0 || iVar1 < 1) {
            (**(code **)(*plVar5 + 8))(plVar5);
          }
        }
        uVar6 = uVar6 - 1;
        lVar3 = *plVar4;
        *(char *)(param_1 + 2) = (char)plVar4[1];
        param_1[1] = lVar3;
        param_1 = param_1 + 3;
        plVar4 = plVar4 + 3;
      } while (uVar6 != 0);
    }
  }
  else if ((param_1 != param_2) && (param_3 != 0)) {
    param_2 = param_2 + (long)(int)param_3 * 3 + -3;
    param_1 = param_1 + (long)(int)param_3 * 3 + -3;
    do {
      lVar3 = *param_2;
      if (lVar3 != 0) {
        *(int *)(lVar3 + 0xa4) = *(int *)(lVar3 + 0xa4) + 1;
      }
      plVar4 = (long *)*param_1;
      *param_1 = lVar3;
      if (plVar4 != (long *)0x0) {
        if ((int)plVar4[0x14] - 1U < 2) {
                    /* try { // try from 008a5cd0 to 008a5cd7 has its CatchHandler @ 008a5d0c */
          FUN_0096ea60(plVar4);
        }
        iVar1 = *(int *)((long)plVar4 + 0xa4);
        iVar2 = iVar1 + -1;
        *(int *)((long)plVar4 + 0xa4) = iVar2;
        if (iVar2 == 0 || iVar1 < 1) {
          (**(code **)(*plVar4 + 8))(plVar4);
        }
      }
      plVar4 = param_2 + 2;
      param_3 = param_3 - 1;
      lVar3 = param_2[1];
      param_2 = param_2 + -3;
      *(char *)(param_1 + 2) = (char)*plVar4;
      param_1[1] = lVar3;
      param_1 = param_1 + -3;
    } while (param_3 != 0);
  }
  return;
}

