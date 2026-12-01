// rea decompile_all
// name: VideoCodec::Android::H264::Decoder::queue
// address: 0x8eb21c
// body: available
// range: 0x8eb21c-0x8eb3ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::Android::H264::Decoder::queue(VideoCodec::EncodedFrame const&,
   ali::array<ali::array_const_ptr<unsigned char>, 0>) */

void __thiscall
VideoCodec::Android::H264::Decoder::queue(Decoder *this,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  ulong uVar3;
  void *local_70;
  undefined8 local_68;
  void *local_60;
  undefined8 local_58;
  undefined8 local_50;
  int local_48;
  void *local_40;
  undefined8 local_38;
  
  if (*(int *)(this + 0x1d0) == 0) {
    iVar2 = *(int *)(this + 0x1e0);
    if (iVar2 == 0) goto LAB_008eb364;
    local_40 = (void *)0x0;
    local_38 = 0;
LAB_008eb280:
    local_50 = *(undefined8 *)(this + 0x1d8);
    local_48 = iVar2;
    if ((int)local_38 == local_38._4_4_) {
                    /* try { // try from 008eb29c to 008eb2ab has its CatchHandler @ 008eb3f0 */
      FUN_008ebbf8(&local_40,(long)(int)local_38,0,&local_50);
    }
    else {
      puVar1 = (undefined8 *)((long)local_40 + (long)(int)local_38 * 0x10);
      *puVar1 = local_50;
      *(int *)(puVar1 + 1) = iVar2;
      local_38 = CONCAT44(local_38._4_4_,(int)local_38 + 1);
    }
  }
  else {
    local_50 = *(undefined8 *)(this + 0x1c8);
    local_40 = (void *)0x0;
    local_38 = 0;
                    /* try { // try from 008eb254 to 008eb267 has its CatchHandler @ 008eb3f4 */
    local_48 = *(int *)(this + 0x1d0);
    FUN_008ebbf8(&local_40,0,0,&local_50);
    iVar2 = *(int *)(this + 0x1e0);
    if (iVar2 != 0) goto LAB_008eb280;
  }
  local_58 = local_38;
  local_60 = local_40;
  local_40 = (void *)0x0;
  local_38 = 0;
                    /* try { // try from 008eb2dc to 008eb2eb has its CatchHandler @ 008eb400 */
  HWDecoder::post((HWDecoder *)this,&local_60,2);
  if ((int)local_58 != 0) {
    local_58 = local_58 & 0xffffffff00000000;
  }
  if (local_58._4_4_ != 0) {
    memset(local_60,0,(long)local_58._4_4_ << 4);
  }
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
  *(undefined4 *)(this + 0x1d0) = 0;
  *(undefined4 *)(this + 0x1e0) = 0;
  local_60 = (void *)0xffffffffffffffff;
  local_58 = 0x3fffffff7fffffff;
  if ((int)local_38 != 0) {
    local_38 = local_38 & 0xffffffff00000000;
  }
  if (local_38._4_4_ != 0) {
    memset(local_40,0,(long)local_38._4_4_ << 4);
  }
  if (local_40 != (void *)0x0) {
    operator_delete__(local_40);
  }
LAB_008eb364:
  local_70 = (void *)*param_3;
  local_68 = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
                    /* try { // try from 008eb378 to 008eb387 has its CatchHandler @ 008eb414 */
  uVar3 = HWDecoder::post((HWDecoder *)this,&local_70,0);
  if ((int)local_68 != 0) {
    local_68 = local_68 & 0xffffffff00000000;
  }
  if (local_68._4_4_ != 0) {
    memset(local_70,0,(long)local_68._4_4_ << 4);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  local_70 = (void *)0xffffffffffffffff;
  local_68 = 0x3fffffff7fffffff;
  if ((uVar3 & 1) != 0) {
    DecoderBase::setNeedsIFrame((DecoderBase *)this,false);
  }
  return;
}

