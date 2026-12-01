// rea decompile_all
// name: FUN_00fee1a4
// address: 0xfee1a4
// body: available
// range: 0xfee1a4-0xfee2cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fee1a4(long param_1,uint param_2,undefined8 *param_3,ushort *param_4)

{
  void *__src;
  void *pvVar1;
  undefined1 uVar2;
  ulong uVar3;
  uint uVar4;
  void *pvVar5;
  long lVar6;
  undefined1 uVar7;
  ulong uVar8;
  long lVar9;
  void *__dest;
  ulong uVar10;
  ushort *puVar11;
  long lVar12;
  ushort *puVar13;
  
  pvVar1 = *(void **)(param_1 + 0x50);
  uVar10 = (ulong)*(byte *)(param_1 + 6);
  puVar13 = *(ushort **)(param_1 + 0x60);
  uVar4 = *(uint *)((long)*(long **)(param_1 + 0x48) + 0x34);
  lVar9 = (long)(int)uVar4;
  lVar12 = *(long *)(**(long **)(param_1 + 0x48) + 0x108);
  puVar11 = (ushort *)((long)pvVar1 + uVar10 + 5);
  uVar8 = (ulong)*puVar11;
  uVar8 = (uVar8 & 0xff00) << 0x28 | uVar8 << 0x38;
  uVar3 = uVar8 >> 0x30;
  memcpy((void *)(lVar12 + uVar3),(void *)((long)pvVar1 + uVar3),
         (long)(int)(uVar4 - (ushort)(uVar8 >> 0x30)));
  if ((int)param_2 < 1) {
    uVar7 = (undefined1)(uVar4 >> 8);
  }
  else {
    uVar8 = (ulong)param_2;
    __dest = (void *)((long)pvVar1 + lVar9);
    do {
      pvVar5 = (void *)*param_3;
      __dest = (void *)((long)__dest - (ulong)*param_4);
      __src = (void *)((long)pvVar5 + (lVar12 - (long)pvVar1));
      if ((void *)((long)pvVar1 + lVar9) <= pvVar5 || pvVar5 <= pvVar1) {
        __src = pvVar5;
      }
      memcpy(__dest,__src,(ulong)*param_4);
      lVar6 = (long)__dest - (long)pvVar1;
      uVar8 = uVar8 - 1;
      uVar4 = (uint)lVar6;
      *puVar13 = (ushort)((ulong)lVar6 >> 8) & 0xff | (ushort)((uVar4 & 0xff00ff) << 8);
      param_4 = param_4 + 1;
      param_3 = param_3 + 1;
      puVar13 = puVar13 + 1;
    } while (uVar8 != 0);
    uVar7 = (undefined1)((ulong)lVar6 >> 8);
  }
  *(short *)(param_1 + 0x12) = (short)param_2;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined2 *)((long)pvVar1 + uVar10 + 1) = 0;
  *(undefined1 *)((long)pvVar1 + uVar10 + 3) = *(undefined1 *)(param_1 + 0x13);
  uVar2 = *(undefined1 *)(param_1 + 0x12);
  *(undefined1 *)puVar11 = uVar7;
  *(char *)((long)pvVar1 + uVar10 + 6) = (char)uVar4;
  *(undefined1 *)((long)pvVar1 + uVar10 + 4) = uVar2;
  *(undefined1 *)((long)pvVar1 + uVar10 + 7) = 0;
  return;
}

