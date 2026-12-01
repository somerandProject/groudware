// rea decompile_all
// name: VideoCodec::Android::H264::Encoder::packetize
// address: 0x8f3034
// body: available
// range: 0x8f3034-0x8f3273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::Android::H264::Encoder::packetize(ali::array_const_ref<unsigned char>,
   android::media::mediacodec::BufferInfo const&, Rtp::Bridge::IWriteOnlyVideoPacketSet&) */

void __thiscall
VideoCodec::Android::H264::Encoder::packetize
          (Encoder *this,long *param_2,long param_3,undefined8 param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  BitstreamReader *extraout_x1;
  long lVar5;
  char *local_130;
  undefined4 local_128;
  undefined *local_120;
  int local_118;
  undefined *local_110;
  int local_108;
  char *local_100;
  undefined4 local_f8;
  undefined1 auStack_f0 [8];
  undefined8 *local_e8;
  undefined1 auStack_d8 [16];
  char *local_c8;
  undefined4 local_c0;
  char *local_b8;
  char *local_b0;
  char *pcStack_a8;
  undefined4 local_a0 [4];
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 local_78;
  int local_70;
  char local_65;
  undefined *local_60;
  int local_58;
  
  iVar2 = FUN_006af304(param_3 + 8);
  iVar3 = FUN_006af304(param_3 + 0x18);
  lVar5 = ((long)iVar3 - (long)iVar2) + -4;
  pcVar1 = (char *)((long)iVar2 + *param_2 + 4);
  local_b0 = pcVar1 + lVar5;
  local_a0[0] = 8;
  local_b8 = pcVar1;
  pcStack_a8 = pcVar1;
  VideoCodec::H264::Nal::Header::parse((Header *)&local_b8,extraout_x1);
  if (local_65 == '\0') {
    if ((this[0x1d8] != (Encoder)0x0) || (local_70 == 5)) {
      local_c8 = "csd-0";
      local_c0 = 5;
                    /* try { // try from 008f3174 to 008f3183 has its CatchHandler @ 008f327c */
      FUN_012e9d40(&local_b8,this + 0x140,&local_c8);
      local_f8 = 5;
      local_100 = "csd-1";
                    /* try { // try from 008f3194 to 008f31a3 has its CatchHandler @ 008f3274 */
      FUN_012e9d40(auStack_f0,this + 0x140,&local_100);
                    /* try { // try from 008f31a4 to 008f31db has its CatchHandler @ 008f3298 */
      FUN_012d5abc(&local_60,&local_b8);
      local_110 = local_60 + 4;
      local_108 = local_58 + -4;
      VideoCodec::H264::Mode1Packetizer::packetize
                ((Mode1Packetizer *)(this + 0x1c8),&local_110,param_4);
                    /* try { // try from 008f31dc to 008f320f has its CatchHandler @ 008f3294 */
      FUN_012d5abc(&local_60,auStack_f0);
      local_120 = local_60 + 4;
      local_118 = local_58 + -4;
      VideoCodec::H264::Mode1Packetizer::packetize
                ((Mode1Packetizer *)(this + 0x1c8),&local_120,param_4);
      this[0x1d8] = (Encoder)0x0;
      local_e8 = &DAT_013a97e0;
      FUN_0126cb58(auStack_d8);
      local_b0 = (char *)&DAT_013a97e0;
      FUN_0126cb58(local_a0);
    }
    local_128 = (undefined4)lVar5;
    local_130 = pcVar1;
    VideoCodec::H264::Mode1Packetizer::packetize
              ((Mode1Packetizer *)(this + 0x1c8),&local_130,param_4);
  }
  else {
    local_80 = 
    "/builds/master/acrobits/libsoftphone/video/Unix/Android/src/main/cpp/VideoCodec/VideoCodec_Android_H264_Encoder.cpp"
    ;
    local_90 = "Invalid NALU";
    local_78 = 0x4f00000073;
    local_88 = 0xc;
                    /* try { // try from 008f30e4 to 008f3127 has its CatchHandler @ 008f32dc */
    uVar4 = FUN_013070a4(4);
    if ((uVar4 & 1) != 0) {
      local_b8 = "Video";
      local_b0 = (char *)CONCAT44(local_b0._4_4_,5);
      local_60 = &DAT_0029b1fb;
      local_58 = 3;
      FUN_0064b160(auStack_f0,&local_60,&local_90);
                    /* try { // try from 008f3128 to 008f313b has its CatchHandler @ 008f3280 */
      FUN_013070c4(&local_80,4,&local_b8,auStack_f0);
      FUN_0121c4d4(auStack_f0);
    }
  }
  return;
}

