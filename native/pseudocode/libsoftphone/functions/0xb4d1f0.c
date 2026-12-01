// rea decompile_all
// name: FUN_00b4d1f0
// address: 0xb4d1f0
// body: available
// range: 0xb4d1f0-0xb4d303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00b4d1f0(undefined8 *param_1,int param_2,ulong *param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  ulong local_f0;
  uint local_e8;
  uint uStack_e4;
  uint local_e0;
  uint uStack_dc;
  uint local_d8;
  uint uStack_d4;
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined1 **local_50;
  int local_48;
  
  local_d0 = (undefined1 *)&local_f0;
  local_c8 = 0x20;
  iVar7 = (**(code **)(*(long *)*param_1 + 0x18))((long *)*param_1,&local_d0);
  if (iVar7 == 0x20) {
    uVar2 = (local_f0 & 0xff00ff00ff00ff00) >> 8 | (local_f0 & 0xff00ff00ff00ff) << 8;
    uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
    uVar3 = ((ulong)local_e8 << 0x20 & 0xff00ff00ff00ff00) >> 8 |
            ((ulong)local_e8 << 0x20 & 0xff00ff00ff00ff) << 8;
    *param_3 = uVar2 >> 0x20 | uVar2 << 0x20;
    param_3[1] = ((uVar3 & 0xffff0000ffff0000) >> 0x10 | uVar3 << 0x10) >> 0x20;
    uVar2 = ((ulong)uStack_e4 << 0x20 & 0xff00ff00ff00ff00) >> 8 |
            ((ulong)uStack_e4 << 0x20 & 0xff00ff00ff00ff) << 8;
    uVar3 = ((ulong)local_e0 << 0x20 & 0xff00ff00ff00ff00) >> 8 |
            ((ulong)local_e0 << 0x20 & 0xff00ff00ff00ff) << 8;
    uVar4 = ((ulong)uStack_dc << 0x20 & 0xff00ff00ff00ff00) >> 8 |
            ((ulong)uStack_dc << 0x20 & 0xff00ff00ff00ff) << 8;
    uVar5 = ((ulong)local_d8 << 0x20 & 0xff00ff00ff00ff00) >> 8 |
            ((ulong)local_d8 << 0x20 & 0xff00ff00ff00ff) << 8;
    uVar6 = ((ulong)uStack_d4 << 0x20 & 0xff00ff00ff00ff00) >> 8 |
            ((ulong)uStack_d4 << 0x20 & 0xff00ff00ff00ff) << 8;
    param_3[2] = ((uVar2 & 0xffff0000ffff0000) >> 0x10 | uVar2 << 0x10) >> 0x20;
    param_3[3] = ((uVar3 & 0xffff0000ffff0000) >> 0x10 | uVar3 << 0x10) >> 0x20;
    param_3[4] = ((uVar4 & 0xffff0000ffff0000) >> 0x10 | uVar4 << 0x10) >> 0x20;
    param_3[5] = ((uVar5 & 0xffff0000ffff0000) >> 0x10 | uVar5 << 0x10) >> 0x20;
    param_3[6] = ((uVar6 & 0xffff0000ffff0000) >> 0x10 | uVar6 << 0x10) >> 0x20;
    if (0x20 < param_2) {
      lVar9 = (long)(param_2 + -0x20);
      do {
        lVar1 = lVar9;
        if (0x7f < lVar9) {
          lVar1 = 0x80;
        }
        iVar10 = (int)lVar1;
        local_50 = &local_d0;
        local_48 = iVar10;
        iVar8 = (**(code **)(*(long *)*param_1 + 0x18))((long *)*param_1,&local_50);
        lVar9 = lVar9 - lVar1;
      } while ((iVar8 == iVar10 && lVar9 != 0) && (iVar8 != iVar10 || -1 < lVar9));
    }
  }
  return iVar7 == 0x20;
}

