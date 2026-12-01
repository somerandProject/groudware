// rea decompile_all
// name: FUN_002bbe50
// address: 0x2bbe50
// body: available
// range: 0x2bbe50-0x2bc2f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2bc2f4 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002bbe50(long param_1,undefined1 (*param_2) [12],undefined4 *param_3,long param_4,
                long param_5,long param_6,undefined4 *param_7,undefined8 param_8)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  bool bVar5;
  uint *puVar6;
  int *piVar7;
  int *piVar8;
  int *__ptr;
  int iVar9;
  int *piVar10;
  void *__dest;
  undefined8 uVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  code *pcVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  uint *puVar22;
  int *piVar23;
  undefined1 auVar24 [12];
  int local_b4;
  int local_b0;
  int local_ac;
  uint local_a8;
  undefined8 local_a0;
  int iStack_98;
  int local_94 [3];
  uint local_88;
  undefined8 local_80;
  int local_78;
  int local_74 [3];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (param_4 == 0) {
    piVar23 = (int *)0x0;
  }
  else {
    piVar23 = *(int **)(param_4 + 8);
  }
  iVar14 = *piVar23;
  iVar15 = *(int *)(*(long *)(param_6 + 0x10) + 4);
  if (iVar14 == iVar15) {
    puVar22 = *(uint **)(param_5 + 0x10);
    uVar1 = puVar22[4];
    iVar14 = 0;
    if (uVar1 != 0) {
      iVar14 = piVar23[4] / (int)uVar1;
    }
    iVar14 = piVar23[4] - iVar14 * uVar1;
    if (iVar14 == 0) {
      uVar1 = *puVar22;
      local_88 = uVar1;
      if ((int)uVar1 < 6) {
        piVar10 = (int *)&local_80;
      }
      else {
        piVar10 = (int *)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_80 = piVar10;
      }
      memcpy(piVar10,puVar22 + 1,(long)(int)uVar1 << 2);
      __ptr = local_80;
      piVar10 = local_80 + 2;
      piVar7 = local_80;
      piVar8 = local_80 + 1;
      if ((int)uVar1 < 6) {
        piVar10 = &local_78;
        piVar7 = (int *)&local_80;
        piVar8 = (int *)((long)&local_80 + 4);
      }
      iVar14 = *piVar7;
      iVar15 = *piVar10;
      iVar2 = *piVar8;
      auVar24 = FUN_002ba2fc(param_3[2],param_3[1],param_3[3],param_3[5],param_3[4],param_3[6],
                             piVar23[2],piVar23[3],piVar23[1],iVar2,iVar15,iVar14,*param_3,&local_b0
                             ,&local_ac,&local_b4);
      *param_2 = auVar24;
      lVar17 = *(long *)(param_6 + 0x10);
      if (local_b4 == *(int *)(lVar17 + 8)) {
        if (local_b0 != *(int *)(lVar17 + 0xc)) {
          pcVar16 = *(code **)(param_1 + 0x28);
          pcVar12 = "unused_out_height";
          pcVar13 = "SizeOfDimension(input, 2)";
          uVar11 = 0x6e;
          goto LAB_002bc110;
        }
        if (local_ac != *(int *)(lVar17 + 0x10)) {
          pcVar16 = *(code **)(param_1 + 0x28);
          pcVar12 = "unused_out_width";
          pcVar13 = "SizeOfDimension(input, 3)";
          uVar11 = 0x6f;
          goto LAB_002bc110;
        }
        puVar22 = *(uint **)(param_4 + 0x10);
        uVar3 = *puVar22;
        uVar18 = (ulong)uVar3;
        if ((int)uVar3 < 1) {
          lVar17 = 1;
        }
        else {
          if (uVar3 == 1) {
            uVar20 = 0;
            lVar17 = 1;
          }
          else {
            uVar20 = uVar18 & 0xfffffffe;
            lVar19 = 1;
            lVar17 = 1;
            uVar21 = uVar20;
            puVar6 = puVar22;
            do {
              uVar21 = uVar21 - 2;
              lVar19 = lVar19 * (ulong)puVar6[1];
              lVar17 = lVar17 * (ulong)puVar6[2];
              puVar6 = puVar6 + 2;
            } while (uVar21 != 0);
            lVar17 = lVar17 * lVar19;
            if (uVar20 == uVar18) goto LAB_002bc194;
          }
          puVar22 = puVar22 + uVar20;
          lVar19 = uVar18 - uVar20;
          do {
            puVar22 = puVar22 + 1;
            lVar19 = lVar19 + -1;
            lVar17 = lVar17 * (ulong)*puVar22;
          } while (lVar19 != 0);
        }
LAB_002bc194:
        piVar23 = (int *)FUN_00443298(lVar17);
        iVar9 = *piVar23;
        if (0 < iVar9) {
          lVar17 = 0;
          do {
            lVar19 = lVar17 + 1;
            piVar23[lVar17 + 1] = *(int *)(*(long *)(param_4 + 8) + lVar17 * 4);
            lVar17 = lVar19;
          } while (lVar19 < iVar9);
        }
        iVar9 = (**(code **)(param_1 + 0x20))(param_1,param_8);
        if (iVar9 == 0) {
          if (param_2[1][8] == '\0') {
            iVar9 = 0;
          }
          else {
            lVar17 = FUN_00443298(2);
            if (param_6 == 0) {
              local_a8 = 0;
LAB_002bc26c:
              bVar5 = false;
              iStack_98 = iStack_98 * local_a0._4_4_;
              piVar23 = local_94;
            }
            else {
              puVar22 = *(uint **)(param_6 + 0x10) + 1;
              local_a8 = **(uint **)(param_6 + 0x10);
              if ((int)local_a8 < 6) {
                memcpy(&local_a0,puVar22,(long)(int)local_a8 << 2);
                goto LAB_002bc26c;
              }
              uVar18 = (ulong)local_a8;
              __dest = (void *)thunk_FUN_004855e0(uVar18 << 2);
              local_a0 = __dest;
              memcpy(__dest,puVar22,uVar18 << 2);
              piVar23 = (int *)((long)__dest + 0xc);
              bVar5 = true;
              iStack_98 = *(int *)((long)__dest + 8) * *(int *)((long)__dest + 4);
            }
            piVar10 = __ptr + 3;
            if ((int)uVar1 < 6) {
              piVar10 = local_74;
            }
            *(int *)(lVar17 + 4) = *piVar23 * iStack_98;
            *(int *)(lVar17 + 8) = iVar2 * iVar14 * iVar15 * *piVar10;
            *param_7 = 1;
            param_7[8] = 4;
            iVar9 = (**(code **)(param_1 + 0x20))(param_1,param_7,lVar17);
            if ((bVar5) && (local_a0 != (void *)0x0)) {
              free(local_a0);
            }
          }
        }
      }
      else {
        pcVar16 = *(code **)(param_1 + 0x28);
        pcVar12 = "unused_out_depth";
        pcVar13 = "SizeOfDimension(input, 1)";
        uVar11 = 0x6d;
LAB_002bc110:
        (*pcVar16)(param_1,"%s:%d %s != %s (%d != %d)",
                   "third_party/tensorflow/lite/kernels/conv3d_transpose.cc",uVar11,pcVar12,pcVar13)
        ;
        iVar9 = 1;
      }
      if ((__ptr != (int *)0x0) && (5 < (int)uVar1)) {
        free(__ptr);
      }
      goto LAB_002bbf38;
    }
    pcVar16 = *(code **)(param_1 + 0x28);
    pcVar12 = "shape_data[4] % SizeOfDimension(filter, 3)";
    pcVar13 = "0";
    uVar11 = 0x5b;
    iVar15 = 0;
  }
  else {
    pcVar16 = *(code **)(param_1 + 0x28);
    pcVar12 = "shape_data[0]";
    pcVar13 = "SizeOfDimension(input, 0)";
    uVar11 = 0x59;
  }
  (*pcVar16)(param_1,"%s:%d %s != %s (%d != %d)",
             "third_party/tensorflow/lite/kernels/conv3d_transpose.cc",uVar11,pcVar12,pcVar13,iVar14
             ,iVar15);
  iVar9 = 1;
LAB_002bbf38:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar9;
}

