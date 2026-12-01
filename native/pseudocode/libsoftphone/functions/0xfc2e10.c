// rea decompile_all
// name: FUN_00fc2e10
// address: 0xfc2e10
// body: available
// range: 0xfc2e10-0xfc30af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fc2e10(long param_1,long param_2,int param_3,ushort param_4,undefined8 param_5,
                long param_6,long param_7,long param_8,int *param_9)

{
  char *pcVar1;
  ushort uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  short *psVar7;
  undefined2 *puVar8;
  long lVar9;
  int *piVar10;
  
  if (param_2 != 0) {
    bVar4 = param_8 != 0;
    if (param_6 == 0) {
      bVar5 = param_7 != 0;
      if ((param_7 == 0) && (param_8 != 0)) goto LAB_00fc2ec8;
    }
    else {
      if ((param_7 != 0) || (param_8 != 0)) goto LAB_00fc2ec8;
      bVar5 = false;
      bVar4 = false;
    }
    if ((0xffffff7e < param_3 - 0x80U) && (!(bool)(bVar5 & param_6 == 0 & (bVar4 ^ 1U)))) {
      lVar9 = 0;
      do {
        pcVar1 = (char *)(param_2 + lVar9);
        lVar9 = lVar9 + 1;
      } while (*pcVar1 != '\0');
      uVar3 = (int)lVar9 - 1U & 0x3fffffff;
      if (uVar3 < 0x100) {
        uVar2 = param_4 & 0x800;
        param_4 = param_4 & 7;
        if (param_4 == 4) {
          param_4 = 2;
        }
        else if (param_4 == 5) {
          iVar6 = FUN_00fc2e10(param_1,param_2,param_3,uVar2 | 1,param_5,param_6,param_7,param_8,
                               param_9);
          if (iVar6 != 0) {
            return iVar6;
          }
          iVar6 = FUN_00fc2e10(param_1,param_2,param_3,uVar2 | 2,param_5,param_6,param_7,param_8,
                               param_9);
          if (iVar6 != 0) {
            return iVar6;
          }
          param_4 = 3;
        }
        psVar7 = (short *)FUN_00fc3334(param_1,param_2,uVar3,param_3,param_4,0);
        if (((psVar7 != (short *)0x0) && (param_4 == (psVar7[1] & 3U))) && (*psVar7 == param_3)) {
          if (*(int *)(param_1 + 0xa4) != 0) {
            FUN_00fb4388(param_1,5,"unable to delete/modify user-function due to active statements")
            ;
            return 5;
          }
          for (lVar9 = *(long *)(param_1 + 8); lVar9 != 0; lVar9 = *(long *)(lVar9 + 0x58)) {
            *(ushort *)(lVar9 + 0x8c) = *(ushort *)(lVar9 + 0x8c) | 8;
          }
        }
        puVar8 = (undefined2 *)FUN_00fc3334(param_1,param_2,uVar3,param_3,param_4,1);
        if (puVar8 == (undefined2 *)0x0) {
          return 7;
        }
        piVar10 = *(int **)(puVar8 + 0x20);
        if ((piVar10 != (int *)0x0) && (iVar6 = *piVar10, *piVar10 = iVar6 + -1, iVar6 + -1 == 0)) {
          (**(code **)(piVar10 + 2))(*(undefined8 *)(piVar10 + 4));
          FUN_00faf0e0(param_1,piVar10);
        }
        if (param_9 != (int *)0x0) {
          *param_9 = *param_9 + 1;
        }
        *(int **)(puVar8 + 0x20) = param_9;
        *(long *)(puVar8 + 0xc) = param_6;
        *(long *)(puVar8 + 0x10) = param_7;
        *(long *)(puVar8 + 0x14) = param_8;
        *(undefined8 *)(puVar8 + 4) = param_5;
        *puVar8 = (short)param_3;
        puVar8[1] = puVar8[1] & 3 | uVar2;
        return 0;
      }
    }
  }
LAB_00fc2ec8:
  FUN_00fb2bac(0x15,"misuse at line %d of [%.10s]",0x1fa06,
               "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
  return 0x15;
}

