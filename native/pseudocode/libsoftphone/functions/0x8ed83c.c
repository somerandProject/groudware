// rea decompile_all
// name: VideoCodec::RtpDemuxer::discardEncodedFramesUntilKeyframe
// address: 0x8ed83c
// body: available
// range: 0x8ed83c-0x8ed92b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::RtpDemuxer::discardEncodedFramesUntilKeyframe() */

void __thiscall VideoCodec::RtpDemuxer::discardEncodedFramesUntilKeyframe(RtpDemuxer *this)

{
  bool bVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long local_60;
  int local_58;
  long local_50;
  int local_48;
  
  uVar2 = *(uint *)(this + 0x28);
  if (0 < (int)uVar2) {
    lVar6 = 0;
    uVar5 = 0;
    local_60 = *(long *)(this + 0x20);
    do {
      if (*(char *)(*(long *)(local_60 + uVar5 * 8) + 0x13) != '\0') {
        uVar4 = (uint)uVar5;
        if (uVar2 == uVar4) {
          return;
        }
        if (uVar4 == 0) {
          return;
        }
        do {
          uVar7 = uVar5 - 1;
          pvVar3 = *(void **)(local_60 + uVar7 * 8);
          if (pvVar3 != (void *)0x0) {
            FUN_008ee6b4(pvVar3);
            operator_delete(pvVar3);
            local_60 = *(long *)(this + 0x20);
          }
          *(undefined8 *)(local_60 + uVar7 * 8) = 0;
          local_60 = *(long *)(this + 0x20);
          bVar1 = 1 < uVar5;
          uVar5 = uVar7;
        } while (bVar1);
        local_58 = *(int *)(this + 0x28);
        local_50 = local_60 - lVar6;
        local_48 = local_58 - uVar4;
        FUN_008efba8(&local_60,&local_50);
        *(uint *)(this + 0x28) = *(int *)(this + 0x28) - uVar4;
        return;
      }
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + -8;
    } while (uVar2 != uVar5);
  }
  return;
}

