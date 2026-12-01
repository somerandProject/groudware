// rea decompile_all
// name: VideoCodec::H264::Nal::Header::parse
// address: 0x8f0c40
// body: available
// range: 0x8f0c40-0x8f0d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::H264::Nal::Header::parse(VideoCodec::H264::BitstreamReader&) */

void __thiscall VideoCodec::H264::Nal::Header::parse(Header *this,BitstreamReader *param_1)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint *puVar4;
  undefined8 *in_x8;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  uint uStack_18;
  uint local_14;
  
  pbVar1 = *(byte **)(this + 8);
  pbVar6 = *(byte **)(this + 0x10);
  iVar8 = 0;
  uVar7 = 3;
  uVar5 = *(uint *)(this + 0x18);
  do {
    uVar3 = uVar5;
    if ((int)uVar7 <= (int)uVar5) {
      uVar3 = uVar7;
    }
    if (uVar3 == 0) break;
    uVar5 = uVar5 - uVar3;
    *(uint *)(this + 0x18) = uVar5;
    if (uVar5 == 0) {
      pbVar6 = pbVar6 + 1;
      *(byte **)(this + 0x10) = pbVar6;
      if (pbVar6 == pbVar1) {
        uVar5 = 0;
        pbVar6 = pbVar1;
      }
      else {
        uVar5 = 8;
        *(undefined4 *)(this + 0x18) = 8;
      }
    }
    iVar8 = uVar3 + iVar8;
    uVar7 = uVar7 - uVar3;
  } while (0 < (int)uVar7);
  if (iVar8 != 3) {
LAB_008f0d30:
    *(undefined4 *)((long)in_x8 + 7) = 0;
    *in_x8 = 0;
    *(undefined1 *)((long)in_x8 + 0xb) = 1;
    return;
  }
  uVar7 = uVar5;
  if (4 < (int)uVar5) {
    uVar7 = 5;
  }
  if (uVar7 == 0) goto LAB_008f0d30;
  uVar3 = uVar5 - uVar7;
  bVar2 = *pbVar6;
  *(uint *)(this + 0x18) = uVar3;
  if ((uVar3 == 0) && (*(byte **)(this + 0x10) = pbVar6 + 1, pbVar6 + 1 != pbVar1)) {
    *(undefined4 *)(this + 0x18) = 8;
  }
  if ((int)uVar5 < 5) goto LAB_008f0d30;
  local_14 = 0;
  uVar9 = (ulong)(bVar2 >> ((ulong)uVar3 & 0x3f)) & (ulong)(uint)~(-1 << (ulong)(uVar7 & 0x1f));
  iVar8 = (int)uVar9;
  if (iVar8 == 1) {
    FUN_008f0d8c(this,&local_14);
    puVar4 = &uStack_18;
  }
  else {
    if (iVar8 != 5) goto LAB_008f0d68;
    puVar4 = &local_14;
  }
  FUN_008f0d8c(this,puVar4);
LAB_008f0d68:
  *in_x8 = 0;
  *(undefined4 *)((long)in_x8 + 7) = 0;
  *(ulong *)((long)in_x8 + 3U & 0xfffffffffffffffc) = uVar9 | (ulong)local_14 << 0x20;
  *(undefined1 *)((long)in_x8 + 0xb) = 0;
  return;
}

