// rea decompile_all
// name: VideoCodec::RtpDemuxer::frameForFragment
// address: 0x8ecdd8
// body: available
// range: 0x8ecdd8-0x8ecf37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::RtpDemuxer::frameForFragment(VideoCodec::Fragment const&) */

long __thiscall VideoCodec::RtpDemuxer::frameForFragment(RtpDemuxer *this,Fragment *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 uVar8;
  uint in_w9;
  RtpDemuxer *pRVar9;
  ulong uVar10;
  
  uVar1 = *(uint *)(param_1 + 0x18);
  pRVar9 = this + 8;
  plVar7 = *(long **)pRVar9;
  uVar2 = *(uint *)(this + 0x10);
  if ((int)uVar2 < 1) {
    uVar10 = 0;
LAB_008ece5c:
    if ((uint)uVar10 != uVar2) goto LAB_008ecf1c;
  }
  else {
    uVar10 = 0;
    do {
      if (uVar10 == 0) {
        uVar3 = *(uint *)(*plVar7 + 0x18);
        uVar5 = uVar3;
      }
      else {
        uVar3 = *(uint *)(plVar7[uVar10] + 0x18);
        uVar5 = uVar3;
        if (in_w9 <= uVar3) {
          uVar5 = in_w9;
        }
      }
      in_w9 = uVar5;
      if (uVar3 == uVar1) goto LAB_008ece5c;
      uVar10 = uVar10 + 1;
    } while (uVar2 != uVar10);
  }
  if ((0 < (int)uVar2) && (uVar1 < in_w9)) {
    return 0;
  }
  if ((int)uVar2 < 1) {
    uVar10 = 0;
  }
  else {
    uVar10 = 0;
    do {
      if (uVar1 <= *(uint *)(plVar7[uVar10] + 0x18)) goto LAB_008eceb4;
      uVar10 = uVar10 + 1;
    } while (uVar2 != uVar10);
    uVar10 = (ulong)uVar2;
  }
LAB_008eceb4:
  puVar6 = operator_new(0x20);
  iVar4 = *(int *)(this + 0x14);
  uVar8 = *(undefined8 *)(param_1 + 0x10);
  *puVar6 = 0;
  puVar6[1] = 0;
  *(uint *)(puVar6 + 3) = uVar1;
  *(undefined1 *)((long)puVar6 + 0x1c) = 0;
  puVar6[2] = uVar8;
  if ((int)uVar2 < iVar4) {
                    /* try { // try from 008ecee4 to 008ecf0f has its CatchHandler @ 008ecf38 */
    FUN_008eed08(pRVar9,uVar10 & 0xffffffff,0,puVar6,1);
  }
  else {
    FUN_008ef054(pRVar9,uVar10 & 0xffffffff,0,puVar6,1);
  }
  plVar7 = *(long **)pRVar9;
LAB_008ecf1c:
  return plVar7[uVar10 & 0xffffffff];
}

