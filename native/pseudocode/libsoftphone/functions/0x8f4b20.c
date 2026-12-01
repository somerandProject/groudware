// rea decompile_all
// name: VideoCodec::VPX::VPXDemuxer::doCreateFragments
// address: 0x8f4b20
// body: available
// range: 0x8f4b20-0x8f4c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::VPX::VPXDemuxer::doCreateFragments(bool, unsigned int, ali::time::ntp_timestamp,
   unsigned int, void const*, int) */

void VideoCodec::VPX::VPXDemuxer::doCreateFragments
               (undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
               undefined8 param_5,undefined4 param_6,byte *param_7,uint param_8)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  void *pvVar6;
  undefined4 uVar7;
  byte *pbVar8;
  undefined8 local_70;
  undefined8 local_68;
  
  bVar2 = *param_7;
  if (((bVar2 >> 6 & 1) == 0) && (1 < (int)param_8)) {
    pbVar1 = param_7 + (int)param_8;
    if (-1 < (char)bVar2) {
      pbVar8 = param_7 + 1;
LAB_008f4b70:
      if ((bVar2 >> 4 & 1) == 0) {
        uVar7 = 2;
      }
      else {
        uVar7 = 1;
        if ((*pbVar8 & 1) != 0) {
          uVar7 = 2;
        }
      }
                    /* try { // try from 008f4bb8 to 008f4bbf has its CatchHandler @ 008f4cb0 */
      pvVar6 = operator_new(0x30);
                    /* try { // try from 008f4bc8 to 008f4bcf has its CatchHandler @ 008f4ca0 */
      FUN_008f0b54(pvVar6,pbVar8,(int)pbVar1 - (int)pbVar8);
      *(undefined8 *)((long)pvVar6 + 0x10) = param_5;
      *(undefined4 *)((long)pvVar6 + 0x18) = param_6;
      *(undefined4 *)((long)pvVar6 + 0x1c) = param_4;
      *(undefined4 *)((long)pvVar6 + 0x24) = uVar7;
      *(undefined4 *)((long)pvVar6 + 0x28) = param_4;
      local_70 = 0;
      local_68 = 0;
      *(uint *)((long)pvVar6 + 0x20) = (bVar2 & 0x10) >> 3;
                    /* try { // try from 008f4bf4 to 008f4c0b has its CatchHandler @ 008f4c88 */
      FUN_008ee2dc(&local_70,0,0,pvVar6,1);
      uVar5 = local_68;
      uVar4 = local_70;
      local_68 = 0;
      local_70 = 0;
      *param_1 = uVar4;
      param_1[1] = uVar5;
      FUN_008ed694(&local_70);
      return;
    }
    if (2 < param_8) {
      bVar3 = param_7[1];
      pbVar8 = param_7 + 2;
      if ((char)bVar3 < '\0') {
        if ((char)*pbVar8 < '\0') {
          if (param_8 < 5) goto LAB_008f4c64;
          pbVar8 = param_7 + 4;
        }
        else {
          if (param_8 < 4) goto LAB_008f4c64;
          pbVar8 = param_7 + 3;
        }
      }
      if ((((bVar3 >> 6 & 1) == 0) || (pbVar8 = pbVar8 + 1, pbVar8 < pbVar1)) &&
         (((bVar3 & 0x30) == 0 || (pbVar8 = pbVar8 + 1, pbVar8 < pbVar1)))) goto LAB_008f4b70;
    }
  }
LAB_008f4c64:
  *param_1 = 0;
  param_1[1] = 0;
  return;
}

