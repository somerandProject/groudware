// rea decompile_all
// name: VideoCodec::VPX::VPXDemuxer::frameForFragment
// address: 0x8f4cc4
// body: available
// range: 0x8f4cc4-0x8f4df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x008f4dc4) */
/* VideoCodec::VPX::VPXDemuxer::frameForFragment(VideoCodec::Fragment const&) */

undefined8 __thiscall
VideoCodec::VPX::VPXDemuxer::frameForFragment(VPXDemuxer *this,Fragment *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  VPXDemuxer *pVVar6;
  ulong uVar7;
  long lVar8;
  
  uVar1 = *(uint *)(param_1 + 0x18);
  pVVar6 = this + 8;
  lVar8 = *(long *)pVVar6;
  uVar2 = *(uint *)(this + 0x10);
  if ((int)uVar2 < 1) {
    uVar7 = 0;
LAB_008f4d30:
    if ((uint)uVar7 != uVar2) goto LAB_008f4dd8;
  }
  else {
    uVar7 = 0;
    do {
      if (*(uint *)(*(long *)(lVar8 + uVar7 * 8) + 0x18) == uVar1) goto LAB_008f4d30;
      uVar7 = uVar7 + 1;
    } while (uVar2 != uVar7);
    uVar7 = (ulong)uVar2;
  }
  if ((uVar2 != 0) && (uVar1 < *(uint *)(*(long *)(lVar8 + (long)(int)(uVar2 - 1) * 8) + 0x18))) {
    return 0;
  }
  puVar4 = operator_new(0x20);
  uVar3 = *(uint *)(this + 0x14);
  uVar5 = *(undefined8 *)(param_1 + 0x10);
  *puVar4 = 0;
  puVar4[1] = 0;
  *(uint *)(puVar4 + 3) = uVar1;
  *(undefined1 *)((long)puVar4 + 0x1c) = 0;
  puVar4[2] = uVar5;
  if (uVar2 == uVar3) {
                    /* try { // try from 008f4d88 to 008f4d9b has its CatchHandler @ 008f4df8 */
    FUN_008ef054(pVVar6,uVar2,0,puVar4,1);
  }
  else {
    *(undefined8 **)(lVar8 + (long)(int)uVar2 * 8) = puVar4;
    *(uint *)(this + 0x10) = uVar2 + 1;
  }
  lVar8 = *(long *)pVVar6;
LAB_008f4dd8:
  return *(undefined8 *)(lVar8 + (uVar7 & 0xffffffff) * 8);
}

