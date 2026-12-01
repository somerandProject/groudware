// rea decompile_all
// name: FUN_00f4a3cc
// address: 0xf4a3cc
// body: available
// range: 0xf4a3cc-0xf4a4df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00f4a3cc(long param_1,byte *param_2)

{
  ulong uVar1;
  size_t sVar2;
  byte *__s2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  
  plVar8 = (long *)(param_1 + 8);
  plVar10 = (long *)*plVar8;
  if (plVar10 != (long *)0x0) {
    __s2 = *(byte **)(param_2 + 0x10);
    uVar7 = (ulong)(*param_2 >> 1);
    plVar9 = plVar8;
    if ((*param_2 & 1) == 0) {
      __s2 = param_2 + 1;
    }
    else {
      uVar7 = *(ulong *)(param_2 + 8);
    }
    do {
      bVar3 = *(byte *)(plVar10 + 4);
      uVar1 = (ulong)(bVar3 >> 1);
      if ((bVar3 & 1) != 0) {
        uVar1 = plVar10[5];
      }
      sVar2 = uVar7;
      if (uVar1 <= uVar7) {
        sVar2 = uVar1;
      }
      if (sVar2 == 0) {
LAB_00f4a40c:
        uVar4 = (uint)(uVar7 < uVar1);
        if (uVar1 < uVar7) {
          uVar4 = 0xffffffff;
        }
      }
      else {
        pvVar6 = (void *)plVar10[6];
        if ((bVar3 & 1) == 0) {
          pvVar6 = (void *)((long)plVar10 + 0x21);
        }
        uVar4 = memcmp(pvVar6,__s2,sVar2);
        if (uVar4 == 0) goto LAB_00f4a40c;
      }
      if ((int)uVar4 >= 0) {
        plVar9 = plVar10;
      }
      plVar10 = (long *)plVar10[(int)uVar4 < 0];
    } while (plVar10 != (long *)0x0);
    if (plVar9 != plVar8) {
      bVar3 = *(byte *)(plVar9 + 4);
      uVar1 = (ulong)(bVar3 >> 1);
      if ((bVar3 & 1) != 0) {
        uVar1 = plVar9[5];
      }
      sVar2 = uVar1;
      if (uVar7 <= uVar1) {
        sVar2 = uVar7;
      }
      if (sVar2 != 0) {
        pvVar6 = (void *)plVar9[6];
        if ((bVar3 & 1) == 0) {
          pvVar6 = (void *)((long)plVar9 + 0x21);
        }
        iVar5 = memcmp(__s2,pvVar6,sVar2);
        if (iVar5 != 0) {
          if (iVar5 < 0) {
            return plVar8;
          }
          return plVar9;
        }
      }
      if (uVar1 <= uVar7) {
        return plVar9;
      }
    }
  }
  return plVar8;
}

