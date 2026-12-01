// rea decompile_all
// name: VideoCodec::H264::RtpDemuxer::doCreateFragments
// address: 0x8f07b8
// body: available
// range: 0x8f07b8-0x8f0a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x8f0a00 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::H264::RtpDemuxer::doCreateFragments(bool, unsigned int, ali::time::ntp_timestamp,
   unsigned int, void const*, int) */

void VideoCodec::H264::RtpDemuxer::doCreateFragments
               (long *param_1,long param_2,BitstreamReader *param_3,undefined4 param_4,
               undefined8 param_5,undefined4 param_6,long param_7,int param_8)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long local_b0;
  long local_a8 [2];
  undefined8 local_98;
  char *local_90;
  undefined4 local_88;
  uint local_80;
  char local_75;
  long local_70;
  long local_68;
  long lStack_60;
  undefined4 local_58;
  
  local_68 = param_7 + param_8;
  local_58 = 8;
  local_70 = param_7;
  lStack_60 = param_7;
  uVar3 = Nal::Header::parse((Header *)&local_70,param_3);
  if (local_75 != '\0') {
    *param_1 = 0;
    param_1[1] = 0;
    return;
  }
  if (*(int *)(param_2 + 0x3c) == 0) {
    if ((local_80 | 4) != 0x1c) {
      local_70 = 0;
      local_68 = 0;
                    /* try { // try from 008f0918 to 008f0933 has its CatchHandler @ 008f0a40 */
      createFragment_Single(local_a8,uVar3,param_5,param_6,param_4,param_7,param_8);
      lVar1 = local_a8[0];
      if (local_a8[0] != 0) {
        local_a8[0] = 0;
                    /* try { // try from 008f0944 to 008f0957 has its CatchHandler @ 008f0a28 */
        FUN_008ee2dc(&local_70,0,0,lVar1,1);
      }
      goto LAB_008f08d8;
    }
    local_88 = 0x70;
    local_90 = 
    "detected FU_A or STAP_A frame in packetization mode 0. Shifting to mode=1 in an attempt to handle the situation\n"
    ;
    uVar3 = FUN_00c30fe4(&local_90);
    local_70 = 0;
    local_68 = 0;
    *(undefined4 *)(param_2 + 0x3c) = 1;
    if (local_75 != '\0') {
                    /* try { // try from 008f09f0 to 008f0a03 has its CatchHandler @ 008f0a54 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x950000002e);
    }
  }
  else {
    local_70 = 0;
    local_68 = 0;
    if (*(int *)(param_2 + 0x3c) != 1) goto LAB_008f08d8;
  }
  local_68 = 0;
  local_70 = 0;
  if (local_80 < 0x1d) {
    if ((1 << (ulong)(local_80 & 0x1f) & 0x38fdfeU) == 0) {
      if (local_80 == 0x18) {
                    /* try { // try from 008f09bc to 008f09d7 has its CatchHandler @ 008f0a20 */
        createFragment_STAP_A(local_a8,uVar3,param_5,param_6,param_4,param_7,param_8);
                    /* try { // try from 008f09d8 to 008f09e3 has its CatchHandler @ 008f0a10 */
        FUN_008f0a68(&local_70,local_a8);
        FUN_008ed694(local_a8);
      }
      else if (local_80 == 0x1c) {
                    /* try { // try from 008f0974 to 008f098f has its CatchHandler @ 008f0a24 */
        createFragment_FU_A(local_a8,uVar3,param_5,param_6,param_4,param_7,param_8);
        if (local_a8[0] != 0) {
          local_b0 = local_a8[0];
          local_a8[0] = 0;
                    /* try { // try from 008f099c to 008f09a7 has its CatchHandler @ 008f0a04 */
          FUN_008f0500(&local_70,&local_b0);
          FUN_008ecc94(&local_b0);
        }
        FUN_008ecc94(local_a8);
      }
    }
    else {
                    /* try { // try from 008f089c to 008f08b7 has its CatchHandler @ 008f0a54 */
      createFragment_Single(&local_98,uVar3,param_5,param_6,param_4,param_7,param_8);
                    /* try { // try from 008f08bc to 008f08cf has its CatchHandler @ 008f0a44 */
      FUN_008ee2dc(&local_70,0,0,local_98,1);
      local_98 = 0xffffffffffffffff;
    }
  }
LAB_008f08d8:
  lVar2 = local_68;
  lVar1 = local_70;
  *(undefined4 *)(param_2 + 0x38) = param_6;
  local_70 = 0;
  local_68 = 0;
  *param_1 = lVar1;
  param_1[1] = lVar2;
  FUN_008ed694(&local_70);
  return;
}

