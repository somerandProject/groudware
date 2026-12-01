// rea decompile_all
// name: VideoCodec::Android::VP8::Encoder::vpxEncodedPacketCallBack
// address: 0x8f4068
// body: available
// range: 0x8f4068-0x8f4143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::Android::VP8::Encoder::vpxEncodedPacketCallBack(void const*, int, int, bool, bool,
   bool, Rtp::Bridge::IWriteOnlyVideoPacketSet&) */

void __thiscall
VideoCodec::Android::VP8::Encoder::vpxEncodedPacketCallBack
          (Encoder *this,void *param_1,int param_2,int param_3,bool param_4,bool param_5,
          bool param_6,IWriteOnlyVideoPacketSet *param_7)

{
  long *plVar1;
  long *plVar2;
  byte bVar3;
  byte bVar4;
  long local_60;
  int local_58;
  void *local_50;
  int local_48;
  
  bVar3 = 0x10;
  if (!param_4) {
    bVar3 = 0;
  }
  bVar4 = 0x20;
  if (!param_5) {
    bVar4 = 0;
  }
  plVar1 = (long *)(**(code **)(*(long *)param_7 + 0x10))(param_7,param_2 + 1);
  plVar2 = (long *)(**(code **)(*plVar1 + 0x10))();
  *(byte *)*plVar2 = bVar3 | (byte)param_3 & 0xf | bVar4;
  local_60 = *plVar2 + 1;
  local_58 = (int)plVar2[1] + -1;
  local_50 = param_1;
  local_48 = param_2;
  FUN_0070e68c(&local_60,&local_50);
  (**(code **)(*plVar1 + 0x18))(plVar1);
  *(ulong *)(this + 0x10) =
       CONCAT44((int)((ulong)*(undefined8 *)(this + 0x10) >> 0x20) + 1,
                (int)*(undefined8 *)(this + 0x10) + param_2 + 1);
  return;
}

