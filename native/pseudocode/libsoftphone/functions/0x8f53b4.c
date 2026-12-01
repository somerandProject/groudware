// rea decompile_all
// name: VideoCodec::Android::HWDecoder::prepare
// address: 0x8f53b4
// body: available
// range: 0x8f53b4-0x8f548f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::Android::HWDecoder::prepare(VideoCodec::EncodedFrame const&) */

void VideoCodec::Android::HWDecoder::prepare(EncodedFrame *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  ulong uVar4;
  long *in_x1;
  long *in_x8;
  long lVar5;
  undefined4 *puVar6;
  
  lVar5 = in_x1[1];
  *in_x8 = 0;
  in_x8[1] = 0;
  if ((int)lVar5 != 0) {
    lVar5 = (long)(int)lVar5 << 4;
    puVar6 = (undefined4 *)(*in_x1 + 8);
    do {
                    /* try { // try from 008f5430 to 008f543f has its CatchHandler @ 008f5494 */
      uVar4 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
      if ((uVar4 & 1) != 0) {
        iVar2 = (int)in_x8[1];
        uVar3 = *puVar6;
        if (iVar2 == *(int *)((long)in_x8 + 0xc)) {
                    /* try { // try from 008f5464 to 008f5473 has its CatchHandler @ 008f5490 */
          FUN_008ebbf8();
        }
        else {
          puVar1 = (undefined8 *)(*in_x8 + (long)iVar2 * 0x10);
          *puVar1 = *(undefined8 *)(puVar6 + -2);
          *(undefined4 *)(puVar1 + 1) = uVar3;
          *(int *)(in_x8 + 1) = iVar2 + 1;
        }
      }
      lVar5 = lVar5 + -0x10;
      puVar6 = puVar6 + 4;
    } while (lVar5 != 0);
  }
  return;
}

