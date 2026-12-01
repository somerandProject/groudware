// rea decompile_all
// name: FUN_00feb4cc
// address: 0xfeb4cc
// body: available
// range: 0xfeb4cc-0xfeb62b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00feb4cc(long param_1,int param_2,int param_3,int *param_4)

{
  ushort *__dest;
  uint uVar1;
  ushort uVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  ushort *puVar8;
  
  if (*param_4 == 0) {
    lVar6 = *(long *)(param_1 + 0x50);
    uVar7 = (ulong)*(byte *)(param_1 + 6);
    __dest = (ushort *)(*(long *)(param_1 + 0x60) + (long)param_2 * 2);
    puVar8 = (ushort *)(uVar7 + lVar6 + 5);
    uVar1 = ((*__dest & 0xff00) << 8 | (uint)*__dest << 0x18) >> 0x10;
    uVar5 = (uint)*puVar8;
    if ((uVar1 < ((uVar5 & 0xff00) << 8 | uVar5 << 0x18) >> 0x10) ||
       (*(uint *)(*(long *)(param_1 + 0x48) + 0x34) < uVar1 + param_3)) {
      FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",0xe6c4,
                   "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
      *param_4 = 0xb;
    }
    else {
      iVar3 = FUN_00feda28(param_1);
      if (iVar3 == 0) {
        uVar2 = *(short *)(param_1 + 0x12) - 1;
        *(ushort *)(param_1 + 0x12) = uVar2;
        if (uVar2 == 0) {
          *(undefined4 *)(uVar7 + lVar6 + 1) = 0;
          *(undefined1 *)(uVar7 + lVar6 + 7) = 0;
          *(char *)puVar8 = (char)((uint)*(undefined4 *)(*(long *)(param_1 + 0x48) + 0x34) >> 8);
          *(char *)(uVar7 + lVar6 + 6) = (char)*(undefined4 *)(*(long *)(param_1 + 0x48) + 0x34);
          sVar4 = ((short)*(undefined4 *)(*(long *)(param_1 + 0x48) + 0x34) -
                  ((ushort)*(byte *)(param_1 + 6) + (ushort)*(byte *)(param_1 + 7))) + -8;
        }
        else {
          memmove(__dest,__dest + 1,(long)(int)(((uint)uVar2 - param_2) * 2));
          *(undefined1 *)(uVar7 + lVar6 + 3) = *(undefined1 *)(param_1 + 0x13);
          *(undefined1 *)(uVar7 + lVar6 + 4) = *(undefined1 *)(param_1 + 0x12);
          sVar4 = *(short *)(param_1 + 0x10) + 2;
        }
        *(short *)(param_1 + 0x10) = sVar4;
      }
      else {
        *param_4 = iVar3;
      }
    }
  }
  return;
}

