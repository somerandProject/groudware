// rea decompile_all
// name: FUN_00999744
// address: 0x999744
// body: available
// range: 0x999744-0x99992b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00999744(long param_1,long *param_2,long param_3,long *param_4)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  void *pvVar9;
  undefined8 uVar10;
  long *plVar11;
  long lVar12;
  long local_b0;
  long lStack_a8;
  void *local_98;
  long local_90;
  long lStack_88;
  long local_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  
  plVar1 = (long *)(param_1 + 0x10);
  lStack_68 = param_2[1];
  local_70 = *param_2;
  iVar6 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
  if (iVar6 != -1) {
    do {
      lVar12 = *(long *)(*plVar1 + (long)iVar6 * 8);
      uVar8 = (**(code **)(*param_4 + 0x18))(param_4,lVar12);
      if ((uVar8 & 1) == 0) {
        lStack_78 = param_2[1];
        local_80 = *param_2;
        plVar11 = &local_80;
      }
      else {
        uVar2 = *(uint *)(lVar12 + 0x28);
        lVar12 = *(long *)(lVar12 + 0x20);
        if (uVar2 == 0) {
          uVar8 = 0;
LAB_00999840:
          if ((uint)uVar8 == uVar2) goto LAB_00999848;
          uVar10 = *(undefined8 *)(lVar12 + (long)(int)(uint)uVar8 * 8);
        }
        else {
          uVar8 = 0;
          do {
            pvVar9 = (void *)**(undefined8 **)(lVar12 + uVar8 * 8);
            iVar3 = *(int *)((long)pvVar9 + -4);
            bVar4 = iVar3 == 8;
            iVar7 = iVar3;
            if (7 < iVar3) {
              iVar7 = 8;
            }
            if (iVar7 != 0) {
              iVar7 = memcmp(pvVar9,"priority",(long)iVar7);
              bVar4 = false;
              if (iVar7 == 0) {
                bVar4 = iVar3 == 8;
              }
            }
            if (bVar4) goto LAB_00999840;
            uVar8 = uVar8 + 1;
          } while (uVar2 != uVar8);
LAB_00999848:
          uVar10 = 0;
        }
        local_70 = 0;
        bVar5 = FUN_0121ec14(uVar10,&local_70);
        iVar7 = (int)local_70;
        if ((bVar5 & -0x80000001 < local_70 & local_70 < 0x80000000) == 0) {
          iVar7 = 0;
        }
        if (*(int *)(param_3 + 8) < iVar7) {
          lStack_88 = param_2[1];
          local_90 = *param_2;
          plVar11 = &local_90;
        }
        else {
          FUN_0122b888(&local_98,plVar1,iVar6);
          pvVar9 = local_98;
          if (local_98 != (void *)0x0) {
            FUN_0122c6f4(local_98);
            operator_delete(pvVar9);
          }
          local_98 = (void *)0xffffffffffffffff;
          if (iVar6 == 0) {
            lStack_68 = param_2[1];
            local_70 = *param_2;
            plVar11 = &local_70;
            iVar6 = -1;
          }
          else {
            lStack_a8 = param_2[1];
            local_b0 = *param_2;
            iVar6 = iVar6 + -1;
            plVar11 = &local_b0;
          }
        }
      }
      iVar6 = FUN_0122bc3c(plVar1,plVar11,iVar6);
    } while (iVar6 != -1);
  }
  return;
}

