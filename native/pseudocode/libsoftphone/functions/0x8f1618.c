// rea decompile_all
// name: VideoCodec::EncoderBase::EncoderBase
// address: 0x8f1618
// body: available
// range: 0x8f1618-0x8f1757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::EncoderBase::EncoderBase(Rtp::Codec::Options const&, bool) */

void __thiscall
VideoCodec::EncoderBase::EncoderBase(EncoderBase *this,Options *param_1,bool param_2)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined ***)this = &PTR_FUN_013cbf20;
  uVar6 = *(undefined8 *)(param_1 + 0x10);
  uVar5 = *(undefined8 *)(param_1 + 0x28);
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  uVar8 = *(undefined8 *)(param_1 + 8);
  uVar7 = *(undefined8 *)param_1;
  uVar10 = *(undefined8 *)(param_1 + 0x35);
  uVar9 = *(undefined8 *)(param_1 + 0x2d);
  *(undefined8 *)(this + 0x48) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x40) = uVar6;
  *(undefined8 *)(this + 0x58) = uVar5;
  *(undefined8 *)(this + 0x50) = uVar4;
  *(undefined8 *)(this + 0x38) = uVar8;
  *(undefined8 *)(this + 0x30) = uVar7;
  *(undefined8 *)(this + 0x65) = uVar10;
  *(undefined8 *)(this + 0x5d) = uVar9;
  FUN_008f20c8(this + 0x70,param_1 + 0x40);
                    /* try { // try from 008f168c to 008f1693 has its CatchHandler @ 008f17ac */
  FUN_008f20c8(this + 0x80,param_1 + 0x50);
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_1 + 0x60);
  uVar4 = *(undefined8 *)(param_1 + 0x68);
  *(undefined4 *)(this + 0xa0) = *(undefined4 *)(param_1 + 0x70);
  *(undefined8 *)(this + 0x98) = uVar4;
  uVar8 = *(undefined8 *)(param_1 + 0x10);
  uVar7 = *(undefined8 *)(param_1 + 0x28);
  uVar6 = *(undefined8 *)(param_1 + 0x20);
  uVar5 = *(undefined8 *)(param_1 + 0x35);
  uVar4 = *(undefined8 *)(param_1 + 0x2d);
  uVar10 = *(undefined8 *)(param_1 + 8);
  uVar9 = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0xc0) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0xb8) = uVar8;
  *(undefined8 *)(this + 0xdd) = uVar5;
  *(undefined8 *)(this + 0xd5) = uVar4;
  *(undefined8 *)(this + 0xd0) = uVar7;
  *(undefined8 *)(this + 200) = uVar6;
  *(undefined8 *)(this + 0xb0) = uVar10;
  *(undefined8 *)(this + 0xa8) = uVar9;
                    /* try { // try from 008f16d0 to 008f16db has its CatchHandler @ 008f1798 */
  FUN_008f20c8(this + 0xe8,param_1 + 0x40);
                    /* try { // try from 008f16e0 to 008f16e7 has its CatchHandler @ 008f1758 */
  FUN_008f20c8(this + 0xf8,param_1 + 0x50);
  *(undefined4 *)(this + 0x108) = *(undefined4 *)(param_1 + 0x60);
  uVar4 = *(undefined8 *)(param_1 + 0x68);
  *(undefined4 *)(this + 0x118) = *(undefined4 *)(param_1 + 0x70);
  *(undefined8 *)(this + 0x110) = uVar4;
  *(undefined4 *)(this + 0x128) = *(undefined4 *)(param_1 + 0x1c);
  uVar3 = *(ulong *)(param_1 + 0xc);
  uVar2 = uVar3 >> 0x20;
  if (!param_2) {
    uVar2 = uVar3;
    uVar3 = uVar3 >> 0x20;
  }
  uVar2 = uVar2 & 0xffffffff | uVar3 << 0x20;
  *(ulong *)(this + 0x20) = uVar2;
  *(ulong *)(this + 0x28) = uVar2;
  iVar1 = *(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x18);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 1;
  }
  *(int *)(this + 0x124) = iVar1 >> 1;
  *(int *)(this + 0x120) = iVar1 >> 1;
  return;
}

