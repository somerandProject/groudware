// rea decompile_all
// name: FUN_0034fce0
// address: 0x34fce0
// body: available
// range: 0x34fce0-0x350113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x34fe50 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3500f8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3500fc to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x350100 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x350104 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x350108 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x35010c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x350110 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra d
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_0034fce0(float param_1,float param_2,char *param_3,int *param_4,undefined8 param_5,
                 int param_6,int *param_7,undefined8 param_8,int param_9,long param_10)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined8 *****pppppuVar5;
  undefined8 *****pppppuVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  undefined8 *puVar13;
  ulong uVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  ulong in_stack_fffffffffffffee0;
  undefined8 in_stack_fffffffffffffee8;
  undefined4 uVar18;
  int local_f8;
  int local_f4;
  undefined8 *local_f0;
  undefined8 *local_e8;
  undefined8 *local_e0;
  undefined4 local_d4;
  undefined4 uStack_d0;
  int local_cc;
  undefined8 local_c8;
  undefined8 uStack_c0;
  int local_b8 [2];
  undefined8 *****local_b0;
  int iStack_a4;
  undefined8 uStack_a0;
  int local_98 [2];
  undefined8 local_90;
  undefined8 uStack_88;
  long local_78;
  
  uVar18 = (undefined4)((ulong)in_stack_fffffffffffffee8 >> 0x20);
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  local_c8 = param_8;
  uStack_c0 = param_5;
  if (*param_4 != 4) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = *param_7;
  if (4 < iVar2) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_98[0] = 4;
  uStack_88 = *(undefined8 *)(param_4 + 4);
  local_90 = *(void **)(param_4 + 2);
  uVar3 = 4 - iVar2;
  local_b8[0] = 4;
  if (0 < (int)uVar3) {
    uVar9 = (ulong)uVar3;
    if (uVar3 < 8) {
      uVar11 = 0;
    }
    else {
      uVar11 = uVar9 & 0xfffffff8;
      puVar13 = &uStack_a0;
      uVar14 = uVar11;
      do {
        puVar13[-1] = 0x100000001;
        puVar13[-2] = 0x100000001;
        puVar13[1] = 0x100000001;
        *puVar13 = 0x100000001;
        uVar14 = uVar14 - 8;
        puVar13 = puVar13 + 4;
      } while (uVar14 != 0);
      if (uVar11 == uVar9) goto LAB_0034fdc8;
    }
    lVar10 = uVar9 - uVar11;
    piVar12 = local_b8 + uVar11 + 2;
    do {
      lVar10 = lVar10 + -1;
      *piVar12 = 1;
      piVar12 = piVar12 + 1;
    } while (lVar10 != 0);
  }
LAB_0034fdc8:
  piVar12 = *(int **)(param_7 + 2);
  if (iVar2 < 6) {
    piVar12 = param_7 + 2;
  }
  memcpy(local_b8 + (long)(int)uVar3 + 2,piVar12,(long)iVar2 << 2);
  piVar12 = (int *)((long)local_b0 + 0xc);
  pppppuVar5 = local_b0 + 1;
  pppppuVar6 = local_b0;
  if (local_b8[0] < 6) {
    piVar12 = &iStack_a4;
    pppppuVar5 = (undefined8 *****)&stack0xffffffffffffff58;
    pppppuVar6 = &local_b0;
  }
  if (*param_3 != '\x02') {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = *piVar12;
  if (*(short *)(param_3 + 2) == 2) {
    if (*(short *)(param_3 + 4) != 1) goto LAB_0034fe50;
  }
  else if ((*(short *)(param_3 + 2) != 1) || (*(short *)(param_3 + 4) != 2)) {
LAB_0034fe50:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(int *)((long)pppppuVar6 + 4) != 1) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(int *)pppppuVar5 != 1) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  fVar16 = ((float)param_6 * param_1) / param_2;
  fVar17 = 0.5;
  if (fVar16 <= 0.0) {
    fVar17 = -0.5;
  }
  param_9 = param_9 - (int)(fVar16 + fVar17);
  local_cc = param_9;
  FUN_003da2e4((double)(param_1 / ((float)((int)uStack_88 * local_90._4_4_) * param_2)),&uStack_d0,
               &local_d4);
  iVar1 = iVar2 + 7;
  if (-1 < iVar2) {
    iVar1 = iVar2;
  }
  iVar1 = iVar1 >> 3;
  if (iVar2 < 8) {
    iVar1 = 1;
  }
  iVar15 = *(int *)(param_10 + 0x1c);
  if (iVar1 <= *(int *)(param_10 + 0x1c)) {
    iVar15 = iVar1;
  }
  if (iVar15 == 1) {
    FUN_00352028(param_3,local_98,param_5,uStack_d0,local_d4,param_9,local_b8,param_8,
                 in_stack_fffffffffffffee0 & 0xffffffff00000000,CONCAT44(uVar18,iVar2));
  }
  else {
    local_f0 = (undefined8 *)0x0;
    local_e8 = (undefined8 *)0x0;
    local_e0 = (undefined8 *)0x0;
    if (iVar15 == 0) {
      local_f4 = 0;
    }
    else {
      if (iVar15 < 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_f0 = (undefined8 *)FUN_004855e0((long)iVar15 * 0x48);
      local_f4 = 0;
      local_e0 = local_f0 + (long)iVar15 * 9;
      local_e8 = local_f0;
      while( true ) {
        local_f8 = 0;
        if (iVar15 != 0) {
          local_f8 = (iVar2 - local_f4) / iVar15;
        }
        local_f8 = local_f8 + local_f4;
        if (local_e8 < local_e0) {
          *(int *)(local_e8 + 8) = local_f4;
          *(int *)((long)local_e8 + 0x44) = local_f8;
          *local_e8 = &PTR_FUN_004965a8;
          local_e8[1] = param_3;
          local_e8[2] = local_98;
          local_e8[3] = uStack_c0;
          *(undefined4 *)(local_e8 + 4) = uStack_d0;
          *(undefined4 *)((long)local_e8 + 0x24) = local_d4;
          *(int *)(local_e8 + 5) = local_cc;
          local_e8[6] = local_b8;
          local_e8[7] = local_c8;
          local_e8 = local_e8 + 9;
        }
        else {
          FUN_00352584(&local_f0,param_3,local_98,&uStack_c0,&uStack_d0,&local_d4,&local_cc,local_b8
                       ,&local_c8,&local_f4,&local_f8);
        }
        local_f4 = local_f8;
        if (iVar15 == 1) break;
        iVar15 = iVar15 + -1;
      }
    }
    puVar13 = local_f0;
    uVar9 = (long)local_e8 - (long)local_f0;
    uVar8 = FUN_003cd6d8(*(undefined8 *)(param_10 + 8));
    FUN_003d83ec(uVar8,(int)(uVar9 >> 3) * 0x38e38e39,0x48,puVar13);
    puVar7 = local_f0;
    puVar13 = local_e8;
    if (local_f0 != (undefined8 *)0x0) {
      while (puVar13 != puVar7) {
        puVar13 = puVar13 + -9;
        (**(code **)*puVar13)(puVar13);
      }
      local_e8 = puVar7;
      free(local_f0);
    }
  }
  if ((5 < local_b8[0]) && (local_b0 != (undefined8 *****)0x0)) {
    free(local_b0);
  }
  if ((5 < local_98[0]) && (local_90 != (void *)0x0)) {
    free(local_90);
  }
  if (*(long *)(lVar4 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

