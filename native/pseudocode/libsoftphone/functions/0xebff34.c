// rea decompile_all
// name: FUN_00ebff34
// address: 0xebff34
// body: available
// range: 0xebff34-0xec004f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ebff34(long param_1,long *param_2,undefined8 *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *__s1;
  long lVar5;
  long lVar6;
  void *pvVar7;
  long lVar8;
  ulong uVar9;
  void *local_60;
  int local_58;
  
  pvVar7 = (void *)*param_3;
  iVar4 = *(int *)(param_3 + 1);
  uVar1 = *(uint *)(param_2 + 1);
  lVar8 = *param_2;
  if (uVar1 != 0) {
    uVar9 = 0;
    do {
      __s1 = (void *)**(undefined8 **)(lVar8 + uVar9 * 8);
      iVar2 = *(int *)((long)__s1 + -4);
      iVar3 = iVar4;
      if (iVar2 <= iVar4) {
        iVar3 = iVar2;
      }
      if (iVar3 == 0) {
        if (iVar2 == iVar4) goto LAB_00ebffb4;
      }
      else {
        iVar3 = memcmp(__s1,pvVar7,(long)iVar3);
        if (iVar3 == 0 && iVar2 == iVar4) {
LAB_00ebffb4:
          if ((uint)uVar9 == uVar1) {
            return;
          }
          lVar8 = *(long *)(lVar8 + (long)(int)(uint)uVar9 * 8);
          if (lVar8 == 0) {
            return;
          }
          local_60 = pvVar7;
          local_58 = iVar4;
          lVar5 = FUN_00a5efbc(param_1 + 0x20,&local_60);
          lVar8 = *(long *)(lVar8 + 8);
          if (*(int *)(lVar8 + -4) != 0) {
            FUN_013a0a00(1,lVar8 + -8);
          }
          lVar6 = *(long *)(lVar5 + 8);
          *(long *)(lVar5 + 8) = lVar8;
          if (*(int *)(lVar6 + -4) == 0) {
            return;
          }
          pvVar7 = (void *)(lVar6 + -8);
          iVar4 = FUN_013a0a00(0xffffffff,pvVar7);
          if (iVar4 == 1) {
            operator_delete__(pvVar7);
            return;
          }
          return;
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar1 != uVar9);
  }
  return;
}

