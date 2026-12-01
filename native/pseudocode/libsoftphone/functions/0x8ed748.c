// rea decompile_all
// name: VideoCodec::RtpDemuxer::discardEncodedFramesExceptKeyframes
// address: 0x8ed748
// body: available
// range: 0x8ed748-0x8ed83b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::RtpDemuxer::discardEncodedFramesExceptKeyframes() */

void __thiscall VideoCodec::RtpDemuxer::discardEncodedFramesExceptKeyframes(RtpDemuxer *this)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  void *pvVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long local_70;
  int local_68;
  long local_60;
  int local_58;
  
  uVar5 = (ulong)*(uint *)(this + 0x28);
  uVar2 = uVar5;
  if (0 < (int)*(uint *)(this + 0x28)) {
    do {
      uVar6 = uVar5 - 1;
      lVar3 = *(long *)(this + 0x20);
      if (*(char *)(*(long *)(lVar3 + (uVar6 & 0xffffffff) * 8) + 0x13) == '\0') {
        uVar7 = uVar2 - 1;
        do {
          pvVar4 = *(void **)(lVar3 + uVar7 * 8);
          if (pvVar4 != (void *)0x0) {
            FUN_008ee6b4(pvVar4);
            operator_delete(pvVar4);
            lVar3 = *(long *)(this + 0x20);
          }
          *(undefined8 *)(lVar3 + uVar7 * 8) = 0;
          lVar3 = *(long *)(this + 0x20);
          bVar1 = (long)(uVar6 & 0xffffffff) < (long)uVar7;
          uVar7 = uVar7 - 1;
        } while (bVar1);
        local_70 = lVar3 + (uVar6 & 0xffffffff) * 8;
        local_60 = lVar3 + uVar5 * 8;
        local_68 = *(int *)(this + 0x28) - (int)uVar6;
        local_58 = *(int *)(this + 0x28) - (int)uVar5;
        FUN_008efba8(&local_70,&local_60);
        *(int *)(this + 0x28) = *(int *)(this + 0x28) + -1;
      }
      bVar1 = 1 < (long)uVar5;
      uVar5 = uVar6;
      uVar2 = uVar2 - 1;
    } while (bVar1);
  }
  return;
}

