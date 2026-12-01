// rea decompile_all
// name: FUN_00e5f8fc
// address: 0xe5f8fc
// body: available
// range: 0xe5f8fc-0xe5fabf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e5f8fc(ulong param_1,ulong param_2,uint param_3)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  void *pvVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  
  if (param_1 < param_2) {
    if (param_3 != 0) {
      lVar9 = 0;
      do {
        puVar3 = (undefined8 *)(param_2 + lVar9);
        puVar4 = (undefined8 *)(param_1 + lVar9);
        uVar7 = *puVar3;
        uVar5 = *(undefined4 *)(puVar4 + 3);
        pvVar8 = (void *)puVar4[2];
        puVar4[1] = puVar3[1];
        *puVar4 = uVar7;
        uVar7 = puVar3[2];
        *(undefined4 *)(puVar4 + 3) = *(undefined4 *)(puVar3 + 3);
        *(undefined4 *)(puVar3 + 3) = uVar5;
        uVar5 = *(undefined4 *)((long)puVar3 + 0x1c);
        iVar6 = *(int *)((long)puVar4 + 0x1c);
        puVar4[2] = uVar7;
        puVar3[2] = pvVar8;
        *(undefined4 *)((long)puVar4 + 0x1c) = uVar5;
        puVar3[2] = 0;
        puVar3[3] = 0;
        if (iVar6 != 0) {
          memset(pvVar8,0,(long)iVar6);
        }
        if (pvVar8 != (void *)0x0) {
          operator_delete__(pvVar8);
        }
        lVar1 = param_2 + lVar9;
        lVar2 = param_1 + lVar9;
        lVar9 = lVar9 + 0x28;
        *(undefined2 *)(lVar2 + 0x20) = *(undefined2 *)(lVar1 + 0x20);
      } while ((ulong)param_3 * 0x28 != lVar9);
    }
  }
  else if (param_1 != param_2) {
    if (param_3 != 0) {
      lVar9 = (long)(int)param_3;
      uVar10 = param_1;
      uVar11 = param_2;
      do {
        lVar1 = uVar11 + lVar9 * 0x28;
        lVar2 = uVar10 + lVar9 * 0x28;
        uVar7 = *(undefined8 *)(lVar1 + -0x28);
        *(undefined8 *)(lVar2 + -0x20) = *(undefined8 *)(lVar1 + -0x20);
        *(undefined8 *)(lVar2 + -0x28) = uVar7;
        if (param_1 != param_2) {
          uVar5 = *(undefined4 *)(lVar2 + -0x10);
          uVar7 = *(undefined8 *)(lVar1 + -0x18);
          *(undefined4 *)(lVar2 + -0x10) = *(undefined4 *)(lVar1 + -0x10);
          pvVar8 = *(void **)(lVar2 + -0x18);
          *(undefined4 *)(lVar1 + -0x10) = uVar5;
          uVar5 = *(undefined4 *)(lVar1 + -0xc);
          iVar6 = *(int *)(lVar2 + -0xc);
          *(undefined8 *)(lVar2 + -0x18) = uVar7;
          *(void **)(lVar1 + -0x18) = pvVar8;
          *(undefined4 *)(lVar2 + -0xc) = uVar5;
          *(undefined8 *)(lVar1 + -0x18) = 0;
          *(undefined8 *)(lVar1 + -0x10) = 0;
          if (iVar6 != 0) {
            memset(pvVar8,0,(long)iVar6);
          }
          if (pvVar8 != (void *)0x0) {
            operator_delete__(pvVar8);
          }
        }
        param_3 = param_3 - 1;
        uVar11 = uVar11 - 0x28;
        uVar10 = uVar10 - 0x28;
        *(undefined2 *)(lVar2 + -8) = *(undefined2 *)(lVar1 + -8);
      } while (param_3 != 0);
    }
    return;
  }
  return;
}

