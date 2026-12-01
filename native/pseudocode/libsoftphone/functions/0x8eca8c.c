// rea decompile_all
// name: VideoCodec::EncodedFrame::appendFragment
// address: 0x8eca8c
// body: available
// range: 0x8eca8c-0x8ecc53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::EncodedFrame::appendFragment(VideoCodec::Fragment const&) */

void __thiscall VideoCodec::EncodedFrame::appendFragment(EncodedFrame *this,Fragment *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 local_40;
  int local_38;
  void *local_30;
  undefined8 local_28;
  
  iVar5 = *(int *)(this + 8);
  if ((((iVar5 == 0) || ((*(uint *)(param_1 + 0x20) >> 2 & 1) != 0)) ||
      ((*(uint *)(param_1 + 0x20) >> 1 & 1) != 0)) || (this[0x15] != (EncodedFrame)0x0)) {
    local_30 = (void *)0x0;
    local_28 = 0;
    if (iVar5 == *(int *)(this + 0xc)) {
                    /* try { // try from 008ecad0 to 008ecae3 has its CatchHandler @ 008ecc54 */
      FUN_008ee8f4(this,iVar5,0,&local_30);
      uVar3 = local_28._4_4_;
    }
    else {
      puVar2 = (undefined8 *)(*(long *)this + (long)iVar5 * 0x10);
      *puVar2 = 0;
      puVar2[1] = 0;
      local_30 = (void *)0x0;
      *(undefined4 *)(puVar2 + 1) = 0;
      uVar3 = *(uint *)((long)puVar2 + 0xc);
      *(undefined4 *)((long)puVar2 + 0xc) = 0;
      *(int *)(this + 8) = *(int *)(this + 8) + 1;
    }
    local_28 = (ulong)uVar3 << 0x20;
    if (uVar3 != 0) {
      memset(local_30,0,(long)(int)uVar3);
    }
    if (local_30 != (void *)0x0) {
      operator_delete__(local_30);
    }
    iVar5 = *(int *)(this + 8);
  }
  local_30 = *(void **)param_1;
  lVar1 = *(long *)this + (long)iVar5 * 0x10;
  iVar5 = *(int *)(param_1 + 8);
  local_38 = *(int *)(lVar1 + -8);
  if (*(int *)(lVar1 + -4) - local_38 < iVar5) {
    local_28 = CONCAT44(local_28._4_4_,iVar5);
    FUN_008eb614((undefined8 *)(lVar1 + -0x10),&local_30);
  }
  else {
    local_38 = local_38 + iVar5;
    local_40 = *(undefined8 *)(lVar1 + -0x10);
    *(int *)(lVar1 + -8) = local_38;
    local_28 = CONCAT44(local_28._4_4_,iVar5);
    FUN_0070e430(&local_40,&local_30);
  }
  uVar3 = *(uint *)(param_1 + 0x20);
  this[0x15] = (EncodedFrame)((byte)(uVar3 >> 3) & 1);
  if (*(int *)(param_1 + 0x24) == 1) {
    this[0x13] = (EncodedFrame)0x1;
  }
  if ((uVar3 & 1) != 0) {
    this[0x12] = (EncodedFrame)0x1;
  }
  iVar5 = *(int *)(this + 0x18);
  if (iVar5 == -1) {
    this[0x11] = (EncodedFrame)((byte)(uVar3 >> 1) & 1);
    iVar5 = *(int *)(param_1 + 0x28);
    this[0x10] = (EncodedFrame)0x1;
    *(int *)(this + 0x1c) = iVar5;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x28);
    if (iVar5 == iVar4) goto LAB_008ecc40;
    this[0x10] = (EncodedFrame)(this[0x10] != (EncodedFrame)0x0 && iVar5 + 1 == iVar4);
    iVar5 = iVar4;
  }
  *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
LAB_008ecc40:
  *(int *)(this + 0x18) = iVar5;
  return;
}

