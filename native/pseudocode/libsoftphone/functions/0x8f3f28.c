// rea decompile_all
// name: VideoCodec::Android::VP8::Encoder::packetize
// address: 0x8f3f28
// body: available
// range: 0x8f3f28-0x8f4067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::Android::VP8::Encoder::packetize(ali::array_const_ref<unsigned char>,
   android::media::mediacodec::BufferInfo const&, Rtp::Bridge::IWriteOnlyVideoPacketSet&) */

void __thiscall
VideoCodec::Android::VP8::Encoder::packetize(Encoder *this,long *param_2,long param_3,long *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long local_80;
  int local_78;
  long local_70;
  int local_68;
  
  lVar8 = *param_2;
  iVar2 = FUN_006af304(param_3 + 8);
  bVar1 = FUN_006af304(param_3 + 0x28);
  iVar3 = FUN_006af304(param_3 + 0x18);
  if (0 < iVar3) {
    iVar7 = 0;
    do {
      iVar6 = iVar3 - iVar7;
      if (0x3ff < iVar6) {
        iVar6 = 0x400;
      }
      plVar4 = (long *)(**(code **)(*param_4 + 0x10))(param_4,iVar6 + 1);
      plVar5 = (long *)(**(code **)(*plVar4 + 0x10))();
      *(byte *)*plVar5 = ((bVar1 & 1) << 5 | (iVar7 == 0) << 4) ^ 0x20;
      local_80 = *plVar5 + 1;
      local_78 = (int)plVar5[1] + -1;
      local_70 = lVar8 + iVar2 + (long)iVar7;
      local_68 = iVar6;
      FUN_0070e68c(&local_80,&local_70);
      (**(code **)(*plVar4 + 0x18))(plVar4);
      iVar7 = iVar6 + iVar7;
      *(ulong *)(this + 0x10) =
           CONCAT44((int)((ulong)*(undefined8 *)(this + 0x10) >> 0x20) + 1,
                    (int)*(undefined8 *)(this + 0x10) + iVar6 + 1);
    } while (iVar7 < iVar3);
  }
  return;
}

