// rea decompile_all
// name: FUN_00da73e0
// address: 0xda73e0
// body: available
// range: 0xda73e0-0xda75db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00da73e0(undefined8 *param_1,undefined8 *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  void *pvVar6;
  ulong uVar7;
  int *piVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  
  if (param_1 < param_2) {
    if (param_3 != 0) {
      uVar7 = (ulong)param_3;
      piVar8 = (int *)((long)param_1 + 0xc);
      do {
        iVar1 = piVar8[-1];
        uVar5 = *param_2;
        piVar8[-1] = *(int *)(param_2 + 1);
        pvVar6 = *(void **)(piVar8 + -3);
        *(int *)(param_2 + 1) = iVar1;
        *(undefined8 *)(piVar8 + -3) = uVar5;
        iVar1 = *piVar8;
        *param_2 = pvVar6;
        *piVar8 = *(int *)((long)param_2 + 0xc);
        *param_2 = 0;
        param_2[1] = 0;
        if (iVar1 != 0) {
          memset(pvVar6,0,(long)iVar1 << 2);
        }
        if (pvVar6 != (void *)0x0) {
          operator_delete__(pvVar6);
        }
        iVar1 = *(int *)(param_2 + 2);
        *(undefined4 *)(param_2 + 2) = 0;
        uVar5 = param_2[3];
        param_2[3] = 0;
        iVar3 = piVar8[1];
        pvVar6 = *(void **)(piVar8 + 3);
        piVar8[1] = iVar1;
        *(undefined8 *)(piVar8 + 3) = uVar5;
        if (iVar3 != 0) {
          memset(pvVar6,0,(long)iVar3);
        }
        if (pvVar6 != (void *)0x0) {
          operator_delete__(pvVar6);
        }
        param_2 = param_2 + 4;
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 8;
      } while (uVar7 != 0);
    }
  }
  else if (param_1 != param_2) {
    if (param_3 != 0) {
      uVar7 = (ulong)param_3;
      uVar9 = -(ulong)(param_3 >> 0x1f) & 0xffffffe000000000 | uVar7 << 5;
      puVar10 = param_1;
      puVar11 = param_2;
      do {
        if (param_1 != param_2) {
          uVar2 = *(undefined4 *)((long)puVar10 + (uVar9 - 0x18));
          uVar5 = *(undefined8 *)((long)puVar11 + (uVar9 - 0x20));
          *(undefined4 *)((long)puVar10 + (uVar9 - 0x18)) =
               *(undefined4 *)((long)puVar11 + (uVar9 - 0x18));
          pvVar6 = *(void **)((long)puVar10 + (uVar9 - 0x20));
          *(undefined4 *)((long)puVar11 + (uVar9 - 0x18)) = uVar2;
          *(undefined8 *)((long)puVar10 + (uVar9 - 0x20)) = uVar5;
          uVar2 = *(undefined4 *)((long)puVar11 + (uVar9 - 0x14));
          iVar1 = *(int *)((long)puVar10 + (uVar9 - 0x14));
          *(void **)((long)puVar11 + (uVar9 - 0x20)) = pvVar6;
          *(undefined4 *)((long)puVar10 + (uVar9 - 0x14)) = uVar2;
          *(undefined8 *)((long)puVar11 + (uVar9 - 0x20)) = 0;
          *(undefined8 *)((long)puVar11 + (uVar9 - 0x18)) = 0;
          if (iVar1 != 0) {
            memset(pvVar6,0,(long)iVar1 << 2);
          }
          if (pvVar6 != (void *)0x0) {
            operator_delete__(pvVar6);
          }
        }
        uVar2 = *(undefined4 *)((long)puVar11 + (uVar9 - 0x10));
        *(undefined4 *)((long)puVar11 + (uVar9 - 0x10)) = 0;
        uVar5 = *(undefined8 *)((long)puVar11 + (uVar9 - 8));
        *(undefined8 *)((long)puVar11 + (uVar9 - 8)) = 0;
        iVar1 = *(int *)((long)puVar10 + (uVar9 - 0x10));
        pvVar6 = *(void **)((long)puVar10 + (uVar9 - 8));
        *(undefined4 *)((long)puVar10 + (uVar9 - 0x10)) = uVar2;
        *(undefined8 *)((long)puVar10 + (uVar9 - 8)) = uVar5;
        if (iVar1 != 0) {
          memset(pvVar6,0,(long)iVar1);
        }
        if (pvVar6 != (void *)0x0) {
          operator_delete__(pvVar6);
        }
        uVar4 = (int)uVar7 - 1;
        uVar7 = (ulong)uVar4;
        puVar11 = puVar11 + -4;
        puVar10 = puVar10 + -4;
      } while (uVar4 != 0);
    }
    return;
  }
  return;
}

