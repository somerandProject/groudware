// rea decompile_all
// name: FUN_0036bc04
// address: 0x36bc04
// body: available
// range: 0x36bc04-0x36c67f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x36c670 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x36c674 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x36c678 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x36c67c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0036c458) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff40 : 0x0036bf88 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0036bc04(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5,int *param_6)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  int *__ptr;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  undefined4 *puVar18;
  int *piVar19;
  long *plVar20;
  undefined8 *puVar21;
  ulong uVar22;
  int local_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined8 uStack_b0;
  int local_a8 [2];
  undefined8 local_a0;
  int iStack_98;
  int iStack_94;
  undefined8 uStack_90;
  int local_88 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  long alStack_70 [2];
  
  lVar14 = tpidr_el0;
  alStack_70[1] = *(long *)(lVar14 + 0x28);
  iVar12 = *param_1;
  if (4 < iVar12) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar13 = 4 - iVar12;
  local_88[0] = 4;
  if (0 < (int)uVar13) {
    uVar15 = (ulong)uVar13;
    if (uVar13 < 8) {
      uVar17 = 0;
    }
    else {
      uVar17 = uVar15 & 0xfffffff8;
      plVar20 = alStack_70;
      uVar22 = uVar17;
      do {
        plVar20[-1] = 0x100000001;
        plVar20[-2] = 0x100000001;
        plVar20[1] = 0x100000001;
        *plVar20 = 0x100000001;
        uVar22 = uVar22 - 8;
        plVar20 = plVar20 + 4;
      } while (uVar22 != 0);
      if (uVar17 == uVar15) goto LAB_0036bcc0;
    }
    lVar16 = uVar15 - uVar17;
    puVar18 = (undefined4 *)((long)&local_80 + uVar17 * 4);
    do {
      lVar16 = lVar16 + -1;
      *puVar18 = 1;
      puVar18 = puVar18 + 1;
    } while (lVar16 != 0);
  }
LAB_0036bcc0:
  piVar19 = *(int **)(param_1 + 2);
  if (iVar12 < 6) {
    piVar19 = param_1 + 2;
  }
  memcpy((int *)((long)&local_80 + (long)(int)uVar13 * 4),piVar19,(long)iVar12 << 2);
  iVar12 = *param_2;
  if (4 < iVar12) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar13 = 4 - iVar12;
  local_a8[0] = 4;
  if (0 < (int)uVar13) {
    uVar15 = (ulong)uVar13;
    if (uVar13 < 8) {
      uVar17 = 0;
    }
    else {
      uVar17 = uVar15 & 0xfffffff8;
      puVar21 = &uStack_90;
      uVar22 = uVar17;
      do {
        puVar21[-1] = 0x100000001;
        puVar21[-2] = 0x100000001;
        puVar21[1] = 0x100000001;
        *puVar21 = 0x100000001;
        uVar22 = uVar22 - 8;
        puVar21 = puVar21 + 4;
      } while (uVar22 != 0);
      if (uVar17 == uVar15) goto LAB_0036bd64;
    }
    lVar16 = uVar15 - uVar17;
    puVar18 = (undefined4 *)((long)&local_a0 + uVar17 * 4);
    do {
      lVar16 = lVar16 + -1;
      *puVar18 = 1;
      puVar18 = puVar18 + 1;
    } while (lVar16 != 0);
  }
LAB_0036bd64:
  piVar19 = *(int **)(param_2 + 2);
  if (iVar12 < 6) {
    piVar19 = param_2 + 2;
  }
  memcpy((int *)((long)&local_a0 + (long)(int)uVar13 * 4),piVar19,(long)iVar12 << 2);
  iVar12 = *param_3;
  if (4 < iVar12) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar13 = 4 - iVar12;
  if (0 < (int)uVar13) {
    uVar15 = (ulong)uVar13;
    if (uVar13 < 8) {
      uVar17 = 0;
    }
    else {
      uVar17 = uVar15 & 0xfffffff8;
      puVar21 = &uStack_b0;
      uVar22 = uVar17;
      do {
        puVar21[-1] = 0x100000001;
        puVar21[-2] = 0x100000001;
        puVar21[1] = 0x100000001;
        *puVar21 = 0x100000001;
        uVar22 = uVar22 - 8;
        puVar21 = puVar21 + 4;
      } while (uVar22 != 0);
      if (uVar17 == uVar15) goto LAB_0036be04;
    }
    lVar16 = uVar15 - uVar17;
    piVar19 = local_a8 + (uVar17 - 6);
    do {
      lVar16 = lVar16 + -1;
      *piVar19 = 1;
      piVar19 = piVar19 + 1;
    } while (lVar16 != 0);
  }
LAB_0036be04:
  piVar19 = *(int **)(param_3 + 2);
  if (iVar12 < 6) {
    piVar19 = param_3 + 2;
  }
  memcpy(local_a8 + (long)(int)uVar13 + -6,piVar19,(long)iVar12 << 2);
  iVar12 = local_88[0];
  __ptr = (int *)CONCAT44(local_80._4_4_,(int)local_80);
  piVar19 = __ptr + 3;
  piVar2 = piVar19;
  if (local_88[0] < 6) {
    piVar2 = (int *)((long)&uStack_78 + 4);
  }
  iVar9 = *piVar2;
  piVar1 = __ptr + 2;
  piVar5 = piVar1;
  if (local_88[0] < 6) {
    piVar5 = (int *)&uStack_78;
  }
  param_4[7] = 1;
  param_4[3] = iVar9;
  iVar9 = *piVar2;
  piVar2 = __ptr + 1;
  param_4[2] = *piVar5;
  param_4[6] = iVar9;
  piVar3 = piVar2;
  if (local_88[0] < 6) {
    piVar3 = (int *)((long)&local_80 + 4);
  }
  piVar4 = __ptr;
  if (local_88[0] < 6) {
    piVar4 = (int *)&local_80;
  }
  iVar9 = *piVar5 * iVar9;
  param_4[1] = *piVar3;
  param_4[5] = iVar9;
  iVar10 = *piVar3;
  *param_4 = *piVar4;
  param_4[4] = iVar10 * iVar9;
  piVar3 = (int *)CONCAT44(local_a0._4_4_,(int)local_a0);
  piVar5 = piVar3 + 3;
  if (local_a8[0] < 6) {
    piVar5 = &iStack_94;
  }
  iVar9 = *piVar5;
  piVar4 = piVar3 + 2;
  piVar6 = piVar4;
  if (local_a8[0] < 6) {
    piVar6 = &iStack_98;
  }
  param_5[7] = 1;
  param_5[3] = iVar9;
  iVar9 = *piVar5;
  piVar5 = piVar3 + 1;
  piVar7 = piVar5;
  if (local_a8[0] < 6) {
    piVar7 = (int *)((long)&local_a0 + 4);
  }
  param_5[2] = *piVar6;
  param_5[6] = iVar9;
  piVar8 = piVar3;
  if (local_a8[0] < 6) {
    piVar8 = (int *)&local_a0;
  }
  iVar9 = *piVar6 * iVar9;
  param_5[1] = *piVar7;
  param_5[5] = iVar9;
  iVar10 = *piVar7;
  *param_5 = *piVar8;
  param_5[4] = iVar10 * iVar9;
  param_6[7] = 1;
  param_6[3] = iStack_b4;
  param_6[2] = iStack_b8;
  param_6[6] = iStack_b4;
  param_6[5] = iStack_b8 * iStack_b4;
  param_6[1] = iStack_bc;
  *param_6 = local_c0;
  param_6[4] = iStack_bc * iStack_b8 * iStack_b4;
  if (local_88[0] < 6) {
    if (local_a8[0] < 6) {
      iVar9 = (int)local_80;
      if ((int)local_a0 != 1) {
        iVar9 = (int)local_a0;
      }
      if (local_c0 != 1) {
        iVar9 = local_c0;
      }
      if (((int)local_80 != (int)local_a0) || (local_c0 != (int)local_a0)) {
        if ((int)local_80 == 1) {
          param_4[4] = 0;
          *param_4 = iVar9;
        }
        if ((int)local_a0 == 1) {
          param_5[4] = 0;
          *param_5 = iVar9;
        }
        if (local_c0 == 1) {
          param_6[4] = 0;
          *param_6 = iVar9;
        }
      }
      iVar9 = local_80._4_4_;
      if (local_a0._4_4_ != 1) {
        iVar9 = local_a0._4_4_;
      }
      if (iStack_bc != 1) {
        iVar9 = iStack_bc;
      }
      if ((local_80._4_4_ != local_a0._4_4_) || (local_a0._4_4_ != iStack_bc)) {
        if (local_80._4_4_ == 1) {
          param_4[5] = 0;
          param_4[1] = iVar9;
        }
        if (local_a0._4_4_ == 1) {
          param_5[5] = 0;
          param_5[1] = iVar9;
        }
        if (iStack_bc == 1) {
          param_6[5] = 0;
          param_6[1] = iVar9;
        }
      }
      iVar9 = (int)uStack_78;
      if (iStack_98 != 1) {
        iVar9 = iStack_98;
      }
      if (iStack_b8 != 1) {
        iVar9 = iStack_b8;
      }
      if (((int)uStack_78 != iStack_98) || (iStack_98 != iStack_b8)) {
        if ((int)uStack_78 == 1) {
          param_4[6] = 0;
          param_4[2] = iVar9;
        }
        if (iStack_98 == 1) {
          param_5[6] = 0;
          param_5[2] = iVar9;
        }
        if (iStack_b8 == 1) {
          param_6[6] = 0;
          param_6[2] = iVar9;
        }
      }
      goto LAB_0036c414;
    }
    iVar10 = *piVar3;
    iVar9 = (int)local_80;
    if (iVar10 != 1) {
      iVar9 = iVar10;
    }
    if (local_c0 != 1) {
      iVar9 = local_c0;
    }
    if (((int)local_80 != iVar10) || (iVar10 != local_c0)) {
      if ((int)local_80 == 1) {
        param_4[4] = 0;
        *param_4 = iVar9;
      }
      if (iVar10 == 1) {
        param_5[4] = 0;
        *param_5 = iVar9;
      }
      if (local_c0 == 1) {
        param_6[4] = 0;
        *param_6 = iVar9;
      }
    }
    iVar10 = *piVar5;
    iVar9 = local_80._4_4_;
    if (iVar10 != 1) {
      iVar9 = iVar10;
    }
    if (iStack_bc != 1) {
      iVar9 = iStack_bc;
    }
    if ((local_80._4_4_ != iVar10) || (iVar10 != iStack_bc)) {
      if (local_80._4_4_ == 1) {
        param_4[5] = 0;
        param_4[1] = iVar9;
      }
      if (iVar10 == 1) {
        param_5[5] = 0;
        param_5[1] = iVar9;
      }
      if (iStack_bc == 1) {
        param_6[5] = 0;
        param_6[1] = iVar9;
      }
    }
    iVar10 = *piVar4;
    iVar9 = (int)uStack_78;
    if (iVar10 != 1) {
      iVar9 = iVar10;
    }
    if (iStack_b8 != 1) {
      iVar9 = iStack_b8;
    }
    if (((int)uStack_78 != iVar10) || (iVar10 != iStack_b8)) {
      if ((int)uStack_78 == 1) {
        param_4[6] = 0;
        param_4[2] = iVar9;
      }
      if (iVar10 == 1) {
        param_5[6] = 0;
        param_5[2] = iVar9;
      }
      if (iStack_b8 == 1) {
        param_6[6] = 0;
        param_6[2] = iVar9;
      }
    }
LAB_0036c1b4:
    iStack_94 = piVar3[3];
    iVar9 = uStack_78._4_4_;
    if (iStack_94 != 1) {
      iVar9 = iStack_94;
    }
    if (iStack_b4 != 1) {
      iVar9 = iStack_b4;
    }
    if (uStack_78._4_4_ == iStack_94) {
joined_r0x0036c448:
      if (iStack_94 == iStack_b4) goto LAB_0036c45c;
    }
  }
  else {
    iVar9 = *__ptr;
    if (5 < local_a8[0]) {
      iVar11 = *piVar3;
      iVar10 = iVar9;
      if (iVar11 != 1) {
        iVar10 = iVar11;
      }
      if (local_c0 != 1) {
        iVar10 = local_c0;
      }
      if ((iVar9 != iVar11) || (iVar11 != local_c0)) {
        if (iVar9 == 1) {
          param_4[4] = 0;
          *param_4 = iVar10;
        }
        if (iVar11 == 1) {
          param_5[4] = 0;
          *param_5 = iVar10;
        }
        if (local_c0 == 1) {
          param_6[4] = 0;
          *param_6 = iVar10;
        }
      }
      iVar10 = *piVar5;
      iVar11 = *piVar2;
      iVar9 = iVar11;
      if (iVar10 != 1) {
        iVar9 = iVar10;
      }
      if (iStack_bc != 1) {
        iVar9 = iStack_bc;
      }
      if ((iVar11 != iVar10) || (iVar10 != iStack_bc)) {
        if (iVar11 == 1) {
          param_4[5] = 0;
          param_4[1] = iVar9;
        }
        if (iVar10 == 1) {
          param_5[5] = 0;
          param_5[1] = iVar9;
        }
        if (iStack_bc == 1) {
          param_6[5] = 0;
          param_6[1] = iVar9;
        }
      }
      iVar10 = *piVar1;
      iVar11 = *piVar4;
      iVar9 = iVar10;
      if (iVar11 != 1) {
        iVar9 = iVar11;
      }
      if (iStack_b8 != 1) {
        iVar9 = iStack_b8;
      }
      if ((iVar10 != iVar11) || (iVar11 != iStack_b8)) {
        if (iVar10 == 1) {
          param_4[6] = 0;
          param_4[2] = iVar9;
        }
        if (iVar11 == 1) {
          param_5[6] = 0;
          param_5[2] = iVar9;
        }
        if (iStack_b8 == 1) {
          param_6[6] = 0;
          param_6[2] = iVar9;
        }
      }
      uStack_78._4_4_ = *piVar19;
      goto LAB_0036c1b4;
    }
    iVar10 = iVar9;
    if ((int)local_a0 != 1) {
      iVar10 = (int)local_a0;
    }
    if (local_c0 != 1) {
      iVar10 = local_c0;
    }
    if ((iVar9 != (int)local_a0) || (local_c0 != (int)local_a0)) {
      if (iVar9 == 1) {
        param_4[4] = 0;
        *param_4 = iVar10;
      }
      if ((int)local_a0 == 1) {
        param_5[4] = 0;
        *param_5 = iVar10;
      }
      if (local_c0 == 1) {
        param_6[4] = 0;
        *param_6 = iVar10;
      }
    }
    iVar10 = *piVar2;
    iVar9 = iVar10;
    if (local_a0._4_4_ != 1) {
      iVar9 = local_a0._4_4_;
    }
    if (iStack_bc != 1) {
      iVar9 = iStack_bc;
    }
    if ((iVar10 != local_a0._4_4_) || (local_a0._4_4_ != iStack_bc)) {
      if (iVar10 == 1) {
        param_4[5] = 0;
        param_4[1] = iVar9;
      }
      if (local_a0._4_4_ == 1) {
        param_5[5] = 0;
        param_5[1] = iVar9;
      }
      if (iStack_bc == 1) {
        param_6[5] = 0;
        param_6[1] = iVar9;
      }
    }
    iVar10 = *piVar1;
    iVar9 = iVar10;
    if (iStack_98 != 1) {
      iVar9 = iStack_98;
    }
    if (iStack_b8 != 1) {
      iVar9 = iStack_b8;
    }
    if ((iVar10 != iStack_98) || (iStack_98 != iStack_b8)) {
      if (iVar10 == 1) {
        param_4[6] = 0;
        param_4[2] = iVar9;
      }
      if (iStack_98 == 1) {
        param_5[6] = 0;
        param_5[2] = iVar9;
      }
      if (iStack_b8 == 1) {
        param_6[6] = 0;
        param_6[2] = iVar9;
      }
    }
    uStack_78._4_4_ = *piVar19;
LAB_0036c414:
    iVar9 = uStack_78._4_4_;
    if (iStack_94 != 1) {
      iVar9 = iStack_94;
    }
    if (iStack_b4 != 1) {
      iVar9 = iStack_b4;
    }
    if (uStack_78._4_4_ == iStack_94) goto joined_r0x0036c448;
  }
  if (uStack_78._4_4_ == 1) {
    param_4[7] = 0;
    param_4[3] = iVar9;
  }
  if (iStack_94 == 1) {
    param_5[7] = 0;
    param_5[3] = iVar9;
  }
  if (iStack_b4 == 1) {
    param_6[7] = 0;
    param_6[3] = iVar9;
  }
LAB_0036c45c:
  if ((piVar3 != (int *)0x0) && (5 < local_a8[0])) {
    free(piVar3);
  }
  if ((__ptr != (int *)0x0) && (5 < iVar12)) {
    free(__ptr);
  }
  if (*(long *)(lVar14 + 0x28) != alStack_70[1]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

