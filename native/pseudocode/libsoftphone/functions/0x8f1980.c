// rea decompile_all
// name: VideoCodec::DecoderBase::DecoderBase
// address: 0x8f1980
// body: available
// range: 0x8f1980-0x8f1ad3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::DecoderBase::DecoderBase(Rtp::Codec::Options const&,
   ali::auto_ptr<VideoCodec::RtpDemuxer>) */

void __thiscall
VideoCodec::DecoderBase::DecoderBase(DecoderBase *this,undefined8 *param_1,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar3 = *param_3;
  *param_3 = 0;
  *(undefined8 *)(this + 8) = uVar3;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR_FUN_013cbf78;
  uVar7 = param_1[2];
  uVar6 = param_1[5];
  uVar5 = param_1[4];
  uVar4 = *(undefined8 *)((long)param_1 + 0x35);
  uVar3 = *(undefined8 *)((long)param_1 + 0x2d);
  uVar9 = param_1[1];
  uVar8 = *param_1;
  *(undefined8 *)(this + 0x30) = param_1[3];
  *(undefined8 *)(this + 0x28) = uVar7;
  *(undefined8 *)(this + 0x4d) = uVar4;
  *(undefined8 *)(this + 0x45) = uVar3;
  *(undefined8 *)(this + 0x40) = uVar6;
  *(undefined8 *)(this + 0x38) = uVar5;
  *(undefined8 *)(this + 0x20) = uVar9;
  *(undefined8 *)(this + 0x18) = uVar8;
                    /* try { // try from 008f19dc to 008f19e7 has its CatchHandler @ 008f1b84 */
  FUN_008f20c8(this + 0x58,param_1 + 8);
                    /* try { // try from 008f19f0 to 008f19f7 has its CatchHandler @ 008f1b44 */
  FUN_008f20c8(this + 0x68,param_1 + 10);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0xc);
  uVar3 = param_1[0xd];
  *(undefined4 *)(this + 0x88) = *(undefined4 *)(param_1 + 0xe);
  *(undefined8 *)(this + 0x80) = uVar3;
  uVar7 = param_1[3];
  uVar6 = param_1[2];
  uVar5 = param_1[5];
  uVar4 = param_1[4];
  uVar3 = *(undefined8 *)((long)param_1 + 0x2d);
  uVar9 = param_1[1];
  uVar8 = *param_1;
  *(undefined8 *)(this + 0xc5) = *(undefined8 *)((long)param_1 + 0x35);
  *(undefined8 *)(this + 0xbd) = uVar3;
  *(undefined8 *)(this + 0xa8) = uVar7;
  *(undefined8 *)(this + 0xa0) = uVar6;
  *(undefined8 *)(this + 0xb8) = uVar5;
  *(undefined8 *)(this + 0xb0) = uVar4;
  *(undefined8 *)(this + 0x98) = uVar9;
  *(undefined8 *)(this + 0x90) = uVar8;
                    /* try { // try from 008f1a30 to 008f1a3b has its CatchHandler @ 008f1b34 */
  FUN_008f20c8(this + 0xd0,param_1 + 8);
                    /* try { // try from 008f1a40 to 008f1a47 has its CatchHandler @ 008f1af4 */
  FUN_008f20c8(this + 0xe0,param_1 + 10);
  *(undefined4 *)(this + 0xf0) = *(undefined4 *)(param_1 + 0xc);
  uVar3 = param_1[0xd];
  *(undefined4 *)(this + 0x100) = *(undefined4 *)(param_1 + 0xe);
  *(undefined8 *)(this + 0xf8) = uVar3;
                    /* try { // try from 008f1a60 to 008f1a67 has its CatchHandler @ 008f1ae4 */
  puVar1 = operator_new(0x60);
  puVar1[1] = 0;
  puVar1[2] = 0;
  *(undefined8 **)(this + 0x108) = puVar1;
  *(undefined8 *)(this + 0x110) = 0;
  puVar1[5] = 0;
  puVar1[4] = 0;
  puVar1[7] = 0;
  puVar1[6] = 0;
  puVar1[9] = 0;
  puVar1[8] = 0;
  puVar1[0xb] = 0;
  puVar1[10] = 0;
  *puVar1 = &PTR__PixelBufferCache_SingleFormat_013cbfe0;
                    /* try { // try from 008f1a90 to 008f1a97 has its CatchHandler @ 008f1ad4 */
  puVar2 = operator_new(0x18);
  puVar2[2] = puVar1;
  *(undefined8 **)(this + 0x110) = puVar2;
  this[0x118] = (DecoderBase)0x0;
  *(undefined8 *)(this + 0x120) = 0;
  puVar2[1] = 0x100000001;
  *puVar2 = &PTR_LAB_013cbfb8;
  return;
}

