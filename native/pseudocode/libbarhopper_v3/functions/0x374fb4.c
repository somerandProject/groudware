// rea decompile_all
// name: FUN_00374fb4
// address: 0x374fb4
// body: available
// range: 0x374fb4-0x37540b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3753f0 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3753f4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3753f8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x375400 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x375408 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functi
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8 FUN_00374fb4(long param_1,long param_2,uint param_3,long param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  void *pvVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  size_t sVar8;
  int iVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long local_80;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  
  uVar1 = **(uint **)(param_2 + 0x10);
  if (uVar1 < 2) {
    if (0 < (int)param_3) {
      puVar10 = *(undefined8 **)(param_2 + 8);
      uVar12 = (ulong)param_3;
      do {
        uVar7 = *puVar10;
        puVar3 = (undefined8 *)FUN_004855e0(0x20);
        local_70 = puVar3 + 4;
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        puVar3[3] = uVar7;
        puVar5 = *(undefined8 **)(param_4 + 8);
        local_78 = puVar3;
        local_68 = local_70;
        if (puVar5 == *(undefined8 **)(param_4 + 0x10)) {
          FUN_003756f0(param_4,&local_78);
          puVar3 = local_78;
          puVar5 = local_70;
        }
        else {
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5[2] = 0;
          lVar13 = (long)local_70 - (long)puVar3;
          if (lVar13 != 0) {
            if (lVar13 < 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00488a90(puVar5);
            }
            pvVar4 = (void *)FUN_004855e0();
            puVar3 = local_78;
            *puVar5 = pvVar4;
            puVar5[1] = pvVar4;
            puVar5[2] = (void *)((long)pvVar4 + (lVar13 >> 3) * 8);
            sVar8 = (long)local_70 - (long)local_78;
            if (0 < (long)sVar8) {
              memcpy(pvVar4,local_78,sVar8);
              pvVar4 = (void *)((long)pvVar4 + sVar8);
            }
            puVar5[1] = pvVar4;
          }
          *(undefined8 **)(param_4 + 8) = puVar5 + 3;
          puVar5 = local_70;
        }
        local_70 = puVar3;
        if (local_70 != (undefined8 *)0x0) {
          free(local_70);
          puVar5 = local_70;
        }
        local_70 = puVar5;
        uVar12 = uVar12 - 1;
        puVar10 = puVar10 + 1;
      } while (uVar12 != 0);
    }
LAB_00375384:
    uVar7 = 0;
  }
  else {
    if (uVar1 == 2) {
      uVar1 = (*(uint **)(param_2 + 0x10))[2];
      if ((int)uVar1 < 5) {
        if (0 < (int)param_3) {
          uVar12 = 0;
          iVar2 = 4 - uVar1;
          if (iVar2 < 2) {
            iVar2 = 1;
          }
          local_80 = 0;
          do {
            local_70 = (undefined8 *)FUN_004855e0(0x20);
            local_68 = local_70 + 4;
            local_78 = local_70;
            if ((int)uVar1 < 4) {
              iVar9 = iVar2 + -1;
              if (local_68 <= local_70) goto LAB_0037519c;
              do {
                *local_70 = 0;
                local_70 = local_70 + 1;
                while( true ) {
                  if (iVar9 == 0) goto LAB_00375244;
                  iVar9 = iVar9 + -1;
                  if (local_70 < local_68) break;
LAB_0037519c:
                  puVar10 = local_78;
                  sVar8 = (long)local_70 - (long)local_78;
                  lVar13 = (long)sVar8 >> 3;
                  uVar11 = lVar13 + 1;
                  if (uVar11 >> 0x3d != 0) goto LAB_003753ec;
                  uVar6 = (long)local_68 - (long)local_78 >> 2;
                  if (uVar11 <= uVar6) {
                    uVar11 = uVar6;
                  }
                  if (0xffffffffffffffe < (ulong)((long)local_68 - (long)local_78 >> 3)) {
                    uVar11 = 0x1fffffffffffffff;
                  }
                  if (uVar11 == 0) {
                    puVar3 = (undefined8 *)0x0;
                    puVar5 = (undefined8 *)(lVar13 * 8);
                    *puVar5 = 0;
                  }
                  else {
                    if (uVar11 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                      abort();
                    }
                    puVar3 = (undefined8 *)FUN_004855e0(uVar11 << 3);
                    puVar5 = puVar3 + lVar13;
                    *puVar5 = 0;
                  }
                  if (0 < (long)sVar8) {
                    memcpy(puVar3,puVar10,sVar8);
                  }
                  local_68 = puVar3 + uVar11;
                  local_78 = puVar3;
                  local_70 = puVar5 + 1;
                  if (puVar10 != (undefined8 *)0x0) {
                    free(puVar10);
                  }
                }
              } while( true );
            }
LAB_00375244:
            uVar11 = (ulong)uVar1;
            lVar13 = local_80;
            if (0 < (int)uVar1) {
              do {
                puVar10 = local_78;
                lVar14 = *(long *)(param_2 + 8);
                if (local_70 == local_68) {
                  sVar8 = (long)local_70 - (long)local_78;
                  uVar15 = (long)sVar8 >> 3;
                  uVar6 = uVar15 + 1;
                  if (uVar6 >> 0x3d != 0) {
LAB_003753ec:
                    /* WARNING: Subroutine does not return */
                    FUN_00488a90(&local_78);
                  }
                  if (uVar6 <= (ulong)((long)sVar8 >> 2)) {
                    uVar6 = (long)sVar8 >> 2;
                  }
                  if (0xffffffffffffffe < uVar15) {
                    uVar6 = 0x1fffffffffffffff;
                  }
                  if (uVar6 == 0) {
                    puVar5 = (undefined8 *)0x0;
                  }
                  else {
                    if (uVar6 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                      abort();
                    }
                    puVar5 = (undefined8 *)FUN_004855e0(uVar6 << 3);
                  }
                  puVar3 = puVar5 + uVar15;
                  *puVar3 = *(undefined8 *)(lVar14 + lVar13);
                  if (0 < (long)sVar8) {
                    memcpy(puVar5,puVar10,sVar8);
                  }
                  local_68 = puVar5 + uVar6;
                  local_78 = puVar5;
                  local_70 = puVar3 + 1;
                  if (puVar10 != (undefined8 *)0x0) {
                    free(puVar10);
                  }
                }
                else {
                  *local_70 = *(undefined8 *)(lVar14 + lVar13);
                  local_70 = local_70 + 1;
                }
                uVar11 = uVar11 - 1;
                lVar13 = lVar13 + 8;
              } while (uVar11 != 0);
            }
            puVar10 = *(undefined8 **)(param_4 + 8);
            if (puVar10 == *(undefined8 **)(param_4 + 0x10)) {
              FUN_003756f0(param_4,&local_78);
              puVar5 = local_78;
              puVar10 = local_70;
            }
            else {
              *puVar10 = 0;
              puVar10[1] = 0;
              puVar10[2] = 0;
              lVar13 = (long)local_70 - (long)local_78;
              puVar5 = local_78;
              if (lVar13 != 0) {
                if (lVar13 < 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_00488a90(puVar10);
                }
                pvVar4 = (void *)FUN_004855e0();
                puVar5 = local_78;
                *puVar10 = pvVar4;
                puVar10[1] = pvVar4;
                puVar10[2] = (void *)((long)pvVar4 + (lVar13 >> 3) * 8);
                sVar8 = (long)local_70 - (long)local_78;
                if (0 < (long)sVar8) {
                  memcpy(pvVar4,local_78,sVar8);
                  pvVar4 = (void *)((long)pvVar4 + sVar8);
                }
                puVar10[1] = pvVar4;
              }
              *(undefined8 **)(param_4 + 8) = puVar10 + 3;
              puVar10 = local_70;
            }
            local_70 = puVar5;
            if (local_70 != (undefined8 *)0x0) {
              free(local_70);
              puVar10 = local_70;
            }
            local_70 = puVar10;
            uVar12 = uVar12 + 1;
            local_80 = local_80 + (long)(int)uVar1 * 8;
          } while (uVar12 != param_3);
        }
        goto LAB_00375384;
      }
      (**(code **)(param_1 + 0x28))
                (param_1,"%s:%d %s was not true.",
                 "third_party/tensorflow/lite/kernels/sparse_to_dense.cc",0x66,
                 "true_dimensions <= kMaxDimensions");
    }
    else {
      (**(code **)(param_1 + 0x28))(param_1,"Indices dimensions problem, got %d dimensions",uVar1);
    }
    uVar7 = 1;
  }
  return uVar7;
}

