// rea decompile_all
// name: cz::acrobits::libsoftphone::VideoInstance::enumerateCameras
// address: 0x7de8d4
// body: available
// range: 0x7de8d4-0x7deb17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::libsoftphone::VideoInstance::enumerateCameras() */

void __thiscall cz::acrobits::libsoftphone::VideoInstance::enumerateCameras(VideoInstance *this)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  uint uVar7;
  undefined **ppuVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  undefined **ppuVar12;
  ulong uVar13;
  undefined **local_f8;
  undefined8 local_f0;
  undefined8 *local_90;
  undefined1 auStack_80 [16];
  undefined **local_70;
  uint local_68;
  undefined **local_60;
  ulong local_58;
  
  lVar10 = FUN_00c52b58();
  (**(code **)(**(long **)(lVar10 + 0xa8) + 0x10))(&local_70);
  local_60 = (undefined **)0x0;
  local_58 = 0;
  local_f8 = local_70;
  local_f0 = CONCAT44(local_f0._4_4_,local_68);
                    /* try { // try from 007de920 to 007de92b has its CatchHandler @ 007deb24 */
  FUN_007e1538(&local_60,&local_f8);
  FUN_007e1910(&local_70);
  ppuVar8 = local_60;
  uVar9 = (uint)local_58;
  local_68 = (uint)local_58;
  local_70 = local_60;
  if (1 < (int)(uint)local_58) {
    iVar11 = ((uint)local_58 >> 1) - 1;
    do {
      FUN_007e19d0(&local_70,iVar11);
      iVar11 = iVar11 + -1;
    } while (iVar11 != -1);
    uVar7 = uVar9 - 1;
    uVar13 = (ulong)uVar7;
    ppuVar12 = ppuVar8 + (long)(int)uVar7 * 6;
    FUN_0121c688(ppuVar8,ppuVar12);
    FUN_0121c688(ppuVar8 + 2,ppuVar12 + 2);
    uVar2 = *(undefined4 *)(ppuVar8 + 4);
    uVar4 = *(undefined1 *)((long)ppuVar12 + 0x24);
    *(undefined4 *)(ppuVar8 + 4) = *(undefined4 *)(ppuVar12 + 4);
    uVar5 = *(undefined1 *)((long)ppuVar8 + 0x24);
    *(undefined4 *)(ppuVar12 + 4) = uVar2;
    uVar6 = *(undefined1 *)((long)ppuVar12 + 0x25);
    *(undefined1 *)((long)ppuVar8 + 0x24) = uVar4;
    uVar4 = *(undefined1 *)((long)ppuVar8 + 0x25);
    *(undefined1 *)((long)ppuVar12 + 0x24) = uVar5;
    uVar2 = *(undefined4 *)(ppuVar12 + 5);
    *(undefined1 *)((long)ppuVar8 + 0x25) = uVar6;
    uVar3 = *(undefined4 *)(ppuVar8 + 5);
    *(undefined1 *)((long)ppuVar12 + 0x25) = uVar4;
    *(undefined4 *)(ppuVar8 + 5) = uVar2;
    *(undefined4 *)(ppuVar12 + 5) = uVar3;
    if (2 < (int)uVar9) {
      do {
        local_f8 = ppuVar8;
        local_f0 = CONCAT44(local_f0._4_4_,(int)uVar13);
        FUN_007e19d0(&local_f8,0);
        ppuVar12 = ppuVar8 + (uVar13 - 1 & 0xffffffff) * 6;
        FUN_0121c688(ppuVar8,ppuVar12);
        FUN_0121c688(ppuVar8 + 2,ppuVar12 + 2);
        uVar2 = *(undefined4 *)(ppuVar8 + 4);
        uVar4 = *(undefined1 *)((long)ppuVar12 + 0x24);
        *(undefined4 *)(ppuVar8 + 4) = *(undefined4 *)(ppuVar12 + 4);
        uVar5 = *(undefined1 *)((long)ppuVar8 + 0x24);
        *(undefined4 *)(ppuVar12 + 4) = uVar2;
        uVar6 = *(undefined1 *)((long)ppuVar12 + 0x25);
        *(undefined1 *)((long)ppuVar8 + 0x24) = uVar4;
        uVar4 = *(undefined1 *)((long)ppuVar8 + 0x25);
        *(undefined1 *)((long)ppuVar12 + 0x24) = uVar5;
        uVar2 = *(undefined4 *)(ppuVar12 + 5);
        *(undefined1 *)((long)ppuVar8 + 0x25) = uVar6;
        uVar3 = *(undefined4 *)(ppuVar8 + 5);
        *(undefined1 *)((long)ppuVar12 + 0x25) = uVar4;
        *(undefined4 *)(ppuVar8 + 5) = uVar2;
        *(undefined4 *)(ppuVar12 + 5) = uVar3;
        bVar1 = 2 < uVar13;
        uVar13 = uVar13 - 1;
      } while (bVar1);
    }
  }
  local_f8 = &PTR_FUN_013a97c0;
  local_f0 = 0;
                    /* try { // try from 007dea78 to 007dea83 has its CatchHandler @ 007deb18 */
  FUN_007deba8();
  FUN_0126cb58(&local_f8);
  uVar13 = local_58 & 0xffffffff;
  if ((uint)local_58 != 0) {
    lVar10 = 0;
    do {
                    /* try { // try from 007deac0 to 007deac7 has its CatchHandler @ 007deb84 */
      FUN_0068f5c4(&local_f8,(long)local_60 + lVar10);
                    /* try { // try from 007deac8 to 007dead7 has its CatchHandler @ 007deb6c */
      FUN_007decd0();
      local_90 = &DAT_013a97e0;
      FUN_0126cb58(auStack_80);
      lVar10 = lVar10 + 0x30;
    } while (uVar13 * 0x30 != lVar10);
  }
  FUN_007e1910(&local_60);
  return;
}

