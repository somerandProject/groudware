// rea decompile_all
// name: FUN_01082918
// address: 0x1082918
// body: available
// range: 0x1082918-0x1082b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01082918(long param_1,long *param_2,long *param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  
  if ((int)param_2[1] == 0) {
    iVar4 = 0;
  }
  else {
    uVar6 = 0;
    do {
      bVar3 = *(byte *)(*param_2 + uVar6);
      iVar4 = FUN_01082b48(param_1,bVar3 & 0x3f,param_4);
      iVar5 = FUN_01082ef0(param_1,bVar3 >> 6);
      if (*(int *)(param_1 + 0x144) == 0) {
        *(undefined4 *)(param_1 + 0x144) = 1;
        *(undefined8 *)(param_1 + 0x1a0) = 0;
        *(undefined8 *)(param_1 + 0x158) = 0;
        *(undefined8 *)(param_1 + 0x150) = 0;
        *(undefined8 *)(param_1 + 0x168) = 0;
        *(undefined8 *)(param_1 + 0x160) = 0;
        *(undefined8 *)(param_1 + 0x178) = 0;
        *(undefined8 *)(param_1 + 0x170) = 0;
        *(undefined8 *)(param_1 + 0x188) = 0;
        *(undefined8 *)(param_1 + 0x180) = 0;
        *(undefined8 *)(param_1 + 0x198) = 0;
        *(undefined8 *)(param_1 + 400) = 0;
      }
      uVar7 = NEON_smin((CONCAT44(iVar4 + iVar5,iVar4 - iVar5) ^ 0xffff8000ffff8000) &
                        CONCAT44(-(uint)(-0x8000 < iVar4 + iVar5),-(uint)(-0x8000 < iVar4 - iVar5))
                        ^ 0xffff8000ffff8000,0x7fff00007fff,4);
      *(undefined8 *)(param_1 + 0x148) = uVar7;
      uVar7 = CONCAT44((int)((ulong)uVar7 >> 0x20) * -0x16 +
                       (int)((ulong)*(undefined8 *)(param_1 + 0x150) >> 0x20) * 0x6a +
                       (int)((ulong)*(undefined8 *)(param_1 + 0x158) >> 0x20) * -0x138 +
                       (int)((ulong)*(undefined8 *)(param_1 + 0x160) >> 0x20) * 0x2d4 +
                       (int)((ulong)*(undefined8 *)(param_1 + 0x168) >> 0x20) * -0x64a +
                       (int)((ulong)*(undefined8 *)(param_1 + 0x170) >> 0x20) * 0x1e48 +
                       (int)((ulong)*(undefined8 *)(param_1 + 0x178) >> 0x20) * 0x76e +
                       (int)((ulong)*(undefined8 *)(param_1 + 0x180) >> 0x20) * -0x1a4 +
                       (int)((ulong)*(undefined8 *)(param_1 + 0x188) >> 0x20) * 0x40 +
                       (int)((ulong)*(undefined8 *)(param_1 + 400) >> 0x20) * 0x18 +
                       (int)((ulong)*(undefined8 *)(param_1 + 0x198) >> 0x20) * -0x16 +
                       (int)((ulong)*(undefined8 *)(param_1 + 0x1a0) >> 0x20) * 6,
                       (int)uVar7 * 6 + (int)*(undefined8 *)(param_1 + 0x150) * -0x16 +
                       (int)*(undefined8 *)(param_1 + 0x158) * 0x18 +
                       (int)*(undefined8 *)(param_1 + 0x160) * 0x40 +
                       (int)*(undefined8 *)(param_1 + 0x168) * -0x1a4 +
                       (int)*(undefined8 *)(param_1 + 0x170) * 0x76e +
                       (int)*(undefined8 *)(param_1 + 0x178) * 0x1e48 +
                       (int)*(undefined8 *)(param_1 + 0x180) * -0x64a +
                       (int)*(undefined8 *)(param_1 + 0x188) * 0x2d4 +
                       (int)*(undefined8 *)(param_1 + 400) * -0x138 +
                       (int)*(undefined8 *)(param_1 + 0x198) * 0x6a +
                       (int)*(undefined8 *)(param_1 + 0x1a0) * -0x16);
      memmove((undefined8 *)(param_1 + 0x150),(void *)(param_1 + 0x148),0x58);
      uVar7 = NEON_sqadd(uVar7,uVar7,4);
      uVar2 = *(uint *)(param_2 + 1);
      puVar1 = (undefined2 *)(*param_3 + uVar6 * 4);
      uVar6 = uVar6 + 1;
      uVar7 = NEON_sqadd(uVar7,uVar7,4);
      uVar7 = NEON_sqadd(uVar7,uVar7,4);
      uVar7 = NEON_sqadd(uVar7,uVar7,4);
      *puVar1 = (short)((ulong)uVar7 >> 0x10);
      puVar1[1] = (short)((ulong)uVar7 >> 0x30);
    } while (uVar6 != uVar2);
    iVar4 = uVar2 << 1;
  }
  return iVar4;
}

