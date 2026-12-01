// rea decompile_all
// name: VideoCodec::H264::Mode1Packetizer::packetize
// address: 0x8f37a8
// body: available
// range: 0x8f37a8-0x8f39bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::H264::Mode1Packetizer::packetize(ali::array_const_ref<unsigned char>,
   Rtp::Bridge::IWriteOnlyVideoPacketSet&) */

int __thiscall
VideoCodec::H264::Mode1Packetizer::packetize
          (Mode1Packetizer *this,undefined8 *param_2,long *param_3)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  undefined1 auVar12 [16];
  byte *local_90;
  byte *local_88;
  byte *pbStack_80;
  undefined4 local_78;
  long local_70;
  int local_68;
  
  auVar12 = FUN_01237360();
  local_90 = (byte *)*param_2;
  local_88 = local_90 + *(int *)(param_2 + 1);
  local_78 = 8;
  pbStack_80 = local_90;
  Nal::Header::parse((Header *)&local_90,auVar12._8_8_);
  *(long *)(this + 8) = auVar12._0_8_;
  if (-1 < *(int *)(this + 4)) {
    uVar4 = (*(uint *)(param_2 + 1) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 1) & 0xff00ff) << 8;
    local_90 = (byte *)(long)(int)(uVar4 >> 0x10 | uVar4 << 0x10);
    local_70._0_4_ = *(int *)(this + 4);
    FUN_01233dd8(&local_70,&local_90,8);
    local_70 = CONCAT44(local_70._4_4_,*(undefined4 *)(this + 4));
    FUN_01233dd8(&local_70,*param_2,*(undefined4 *)(param_2 + 1));
  }
  iVar7 = *(int *)this;
  if (iVar7 < *(int *)(param_2 + 1)) {
    iVar9 = *(int *)(param_2 + 1) + -1;
    iVar8 = 0;
    if (iVar7 != 0) {
      iVar8 = (iVar7 + iVar9 + -1) / iVar7;
    }
    if (iVar8 != 0) {
      iVar11 = 1;
      bVar3 = *(byte *)*param_2;
      pbVar10 = (byte *)*param_2 + 1;
      while( true ) {
        iVar2 = iVar9;
        if (iVar7 <= iVar9) {
          iVar2 = iVar7;
        }
        plVar5 = (long *)(**(code **)(*param_3 + 0x10))(param_3,iVar2 + 2);
        plVar6 = (long *)(**(code **)(*plVar5 + 0x10))();
        bVar1 = 0x80;
        if (iVar11 != 1) {
          bVar1 = (iVar8 == iVar11) << 6;
        }
        *(byte *)*plVar6 = bVar3 & 0xe0 | 0x1c;
        *(byte *)(*plVar6 + 1) = bVar1 | bVar3 & 0x1f;
        local_88 = (byte *)CONCAT44(local_88._4_4_,iVar2);
        local_70 = *plVar6 + 2;
        local_68 = (int)plVar6[1] + -2;
        local_90 = pbVar10;
        FUN_0070e68c(&local_70,&local_90);
        (**(code **)(*plVar5 + 0x18))(plVar5);
        if (iVar8 == iVar11) break;
        iVar7 = *(int *)this;
        pbVar10 = pbVar10 + iVar2;
        iVar9 = iVar9 - iVar2;
        iVar11 = iVar11 + 1;
      }
    }
  }
  else {
    plVar5 = (long *)(**(code **)(*param_3 + 0x10))(param_3);
    plVar6 = (long *)(**(code **)(*plVar5 + 0x10))();
    local_90 = (byte *)*param_2;
    local_70 = *plVar6;
    local_68 = (int)plVar6[1];
    local_88 = (byte *)CONCAT44(local_88._4_4_,*(undefined4 *)(param_2 + 1));
    FUN_0070e68c(&local_70,&local_90);
    (**(code **)(*plVar5 + 0x18))(plVar5);
    iVar8 = 1;
  }
  return iVar8;
}

