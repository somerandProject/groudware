// rea decompile_all
// name: FUN_0108e2e4
// address: 0x108e2e4
// body: available
// range: 0x108e2e4-0x108e48f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0108e2e4(long *param_1,long *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  undefined1 *puVar8;
  ulong uVar9;
  uint uVar10;
  int iVar11;
  undefined8 local_38;
  
  iVar11 = (int)param_2[1];
  if (iVar11 < 0) {
    iVar11 = iVar11 + 1;
  }
  FUN_0070e38c(param_1,(int)param_1[1] + (iVar11 >> 1));
  uVar3 = *(uint *)(param_2 + 1);
  if (uVar3 != 0) {
    uVar9 = 0;
    do {
      uVar10 = (uint)*(byte *)(*param_2 + uVar9);
      if ((uVar10 != 0x20 && 3 < uVar10 - 9) && (uVar10 == 0x20 || uVar10 - 9 != 4))
      goto LAB_0108e350;
      uVar9 = uVar9 + 1;
    } while (uVar3 != uVar9);
    uVar9 = (ulong)uVar3;
LAB_0108e350:
    iVar11 = uVar3 - (int)uVar9;
    if (iVar11 != 0) {
      uVar10 = 0;
      puVar8 = (undefined1 *)(*param_2 + (long)(int)uVar9);
      do {
        uVar5 = iVar11 - 1;
        if (uVar5 == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = 0;
          do {
            uVar7 = (uint)(byte)puVar8[uVar9 + 1];
            if ((uVar7 != 0x20 && 3 < uVar7 - 9) && (uVar7 == 0x20 || uVar7 - 9 != 4))
            goto LAB_0108e3cc;
            uVar9 = uVar9 + 1;
          } while (uVar5 != uVar9);
          uVar9 = (ulong)uVar5;
        }
LAB_0108e3cc:
        iVar11 = uVar5 - (int)uVar9;
        if (iVar11 == 0) {
          return uVar10;
        }
        puVar1 = puVar8 + (long)(int)uVar9 + 1;
        uVar5 = iVar11 - 1;
        uVar4 = *puVar1;
        if (uVar5 == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = 0;
          do {
            uVar7 = (uint)(byte)puVar1[uVar9 + 1];
            if ((uVar7 != 0x20 && 3 < uVar7 - 9) && (uVar7 == 0x20 || uVar7 - 9 != 4))
            goto LAB_0108e414;
            uVar9 = uVar9 + 1;
          } while (uVar5 != uVar9);
          uVar9 = (ulong)uVar5;
        }
LAB_0108e414:
        local_38 = 0;
        uVar6 = FUN_0108e624((long)&local_38 + 4,*puVar8,0x10);
        if ((uVar6 & 1) == 0) {
          return uVar10;
        }
        uVar6 = FUN_0108e624(&local_38,uVar4,0x10);
        if ((uVar6 & 1) == 0) {
          return uVar10;
        }
        iVar2 = (int)param_1[1];
        iVar11 = uVar5 - (int)uVar9;
        uVar10 = (uint)local_38 | local_38._4_4_ << 4;
        if (iVar2 == *(int *)((long)param_1 + 0xc)) {
          FUN_009e6924(param_1,(long)iVar2,0,uVar10,1);
        }
        else {
          *(char *)(*param_1 + (long)iVar2) = (char)uVar10;
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        }
        puVar8 = puVar1 + (long)(int)uVar9 + 1;
        uVar10 = uVar3 - iVar11;
      } while (iVar11 != 0);
    }
  }
  return uVar3;
}

