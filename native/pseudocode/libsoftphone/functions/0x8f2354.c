// rea decompile_all
// name: VideoCodec::PixelBufferCache_SingleFormat::getBuffer
// address: 0x8f2354
// body: available
// range: 0x8f2354-0x8f24bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::PixelBufferCache_SingleFormat::getBuffer(ali::pixel::buffer const&) */

void VideoCodec::PixelBufferCache_SingleFormat::getBuffer(buffer *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  long in_x1;
  undefined8 *in_x8;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  long local_60;
  int local_58;
  long local_50;
  int local_48;
  
  if ((((*(int *)(param_1 + 0x18) != *(int *)(in_x1 + 8)) ||
       (*(int *)(param_1 + 0x28) != *(int *)(in_x1 + 0x20))) ||
      (*(int *)(param_1 + 0x38) != *(int *)(in_x1 + 0x30))) ||
     ((*(int *)(param_1 + 0x48) != *(int *)(in_x1 + 0x40) ||
      (*(int *)(param_1 + 0x58) != *(int *)(in_x1 + 0x50))))) {
    uVar2 = *(uint *)(param_1 + 0x10);
    uVar5 = (ulong)uVar2;
    if (0 < (int)uVar2) {
      do {
        uVar8 = uVar5 - 1;
        lVar6 = *(long *)(param_1 + 8);
        plVar4 = *(long **)(lVar6 + uVar8 * 8);
        if (plVar4 != (long *)0x0) {
          (**(code **)(*plVar4 + 8))();
          lVar6 = *(long *)(param_1 + 8);
        }
        *(undefined8 *)(lVar6 + uVar8 * 8) = 0;
        bVar1 = 1 < uVar5;
        uVar5 = uVar8;
      } while (bVar1);
    }
    if (uVar2 != 0) {
      local_60 = *(long *)(param_1 + 8);
      local_58 = *(int *)(param_1 + 0x10);
      local_50 = local_60 + (long)(int)uVar2 * 8;
      local_48 = local_58 - uVar2;
      FUN_008f2638(&local_60,&local_50);
      *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - uVar2;
    }
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(in_x1 + 8);
    uVar7 = *(undefined8 *)(in_x1 + 0x18);
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(in_x1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = uVar7;
    uVar7 = *(undefined8 *)(in_x1 + 0x28);
    *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(in_x1 + 0x30);
    *(undefined8 *)(param_1 + 0x30) = uVar7;
    uVar7 = *(undefined8 *)(in_x1 + 0x38);
    *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(in_x1 + 0x40);
    *(undefined8 *)(param_1 + 0x40) = uVar7;
    uVar7 = *(undefined8 *)(in_x1 + 0x48);
    *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(in_x1 + 0x50);
    *(undefined8 *)(param_1 + 0x50) = uVar7;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_0117d514();
  }
  else {
    iVar3 = *(int *)(param_1 + 0x10) + -1;
    uVar7 = *(undefined8 *)(*(long *)(param_1 + 8) + (long)iVar3 * 8);
    *(int *)(param_1 + 0x10) = iVar3;
    *in_x8 = uVar7;
  }
  return;
}

