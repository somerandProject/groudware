// rea decompile_all
// name: FUN_003745a4
// address: 0x3745a4
// body: available
// range: 0x3745a4-0x3749fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3749e0 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3749e4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3749e8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3749f0 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3749f8 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functi
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8 FUN_003745a4(long param_1,long param_2,uint param_3,long param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  void *pvVar6;
  undefined8 uVar7;
  ulong uVar8;
  size_t sVar9;
  int iVar10;
  undefined4 *puVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long local_80;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  
  uVar2 = **(uint **)(param_2 + 0x10);
  if (uVar2 < 2) {
    if (0 < (int)param_3) {
      puVar11 = *(undefined4 **)(param_2 + 8);
      uVar13 = (ulong)param_3;
      do {
        uVar3 = *puVar11;
        puVar5 = (undefined8 *)FUN_004855e0(0x10);
        local_70 = puVar5 + 2;
        *puVar5 = 0;
        *(undefined4 *)(puVar5 + 1) = 0;
        *(undefined4 *)((long)puVar5 + 0xc) = uVar3;
        puVar1 = *(undefined8 **)(param_4 + 8);
        local_78 = puVar5;
        local_68 = local_70;
        if (puVar1 == *(undefined8 **)(param_4 + 0x10)) {
          FUN_00374cd0(param_4,&local_78);
          puVar5 = local_78;
          puVar1 = local_70;
        }
        else {
          *puVar1 = 0;
          puVar1[1] = 0;
          puVar1[2] = 0;
          lVar14 = (long)local_70 - (long)puVar5;
          if (lVar14 != 0) {
            if (lVar14 < 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00488a90(puVar1);
            }
            pvVar6 = (void *)FUN_004855e0();
            puVar5 = local_78;
            *puVar1 = pvVar6;
            puVar1[1] = pvVar6;
            puVar1[2] = (void *)((long)pvVar6 + (lVar14 >> 2) * 4);
            sVar9 = (long)local_70 - (long)local_78;
            if (0 < (long)sVar9) {
              memcpy(pvVar6,local_78,sVar9);
              pvVar6 = (void *)((long)pvVar6 + sVar9);
            }
            puVar1[1] = pvVar6;
          }
          *(undefined8 **)(param_4 + 8) = puVar1 + 3;
          puVar1 = local_70;
        }
        local_70 = puVar5;
        if (local_70 != (undefined8 *)0x0) {
          free(local_70);
          puVar1 = local_70;
        }
        local_70 = puVar1;
        uVar13 = uVar13 - 1;
        puVar11 = puVar11 + 1;
      } while (uVar13 != 0);
    }
LAB_00374974:
    uVar7 = 0;
  }
  else {
    if (uVar2 == 2) {
      uVar2 = (*(uint **)(param_2 + 0x10))[2];
      if ((int)uVar2 < 5) {
        if (0 < (int)param_3) {
          uVar13 = 0;
          iVar4 = 4 - uVar2;
          if (iVar4 < 2) {
            iVar4 = 1;
          }
          local_80 = 0;
          do {
            local_70 = (undefined8 *)FUN_004855e0(0x10);
            local_68 = local_70 + 2;
            local_78 = local_70;
            if ((int)uVar2 < 4) {
              iVar10 = iVar4 + -1;
              if (local_68 <= local_70) goto LAB_0037478c;
              do {
                *(undefined4 *)local_70 = 0;
                local_70 = (undefined8 *)((long)local_70 + 4);
                while( true ) {
                  if (iVar10 == 0) goto LAB_00374834;
                  iVar10 = iVar10 + -1;
                  if (local_70 < local_68) break;
LAB_0037478c:
                  puVar1 = local_78;
                  sVar9 = (long)local_70 - (long)local_78;
                  lVar14 = (long)sVar9 >> 2;
                  uVar12 = lVar14 + 1;
                  if (uVar12 >> 0x3e != 0) goto LAB_003749dc;
                  uVar8 = (long)local_68 - (long)local_78 >> 1;
                  if (uVar12 <= uVar8) {
                    uVar12 = uVar8;
                  }
                  if (0x1ffffffffffffffe < (ulong)((long)local_68 - (long)local_78 >> 2)) {
                    uVar12 = 0x3fffffffffffffff;
                  }
                  if (uVar12 == 0) {
                    puVar5 = (undefined8 *)0x0;
                    puVar11 = (undefined4 *)(lVar14 * 4);
                    *puVar11 = 0;
                  }
                  else {
                    if (uVar12 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                      abort();
                    }
                    puVar5 = (undefined8 *)FUN_004855e0(uVar12 << 2);
                    puVar11 = (undefined4 *)((long)puVar5 + lVar14 * 4);
                    *puVar11 = 0;
                  }
                  if (0 < (long)sVar9) {
                    memcpy(puVar5,puVar1,sVar9);
                  }
                  local_68 = (undefined8 *)((long)puVar5 + uVar12 * 4);
                  local_78 = puVar5;
                  local_70 = (undefined8 *)(puVar11 + 1);
                  if (puVar1 != (undefined8 *)0x0) {
                    free(puVar1);
                  }
                }
              } while( true );
            }
LAB_00374834:
            uVar12 = (ulong)uVar2;
            lVar14 = local_80;
            if (0 < (int)uVar2) {
              do {
                puVar1 = local_78;
                lVar15 = *(long *)(param_2 + 8);
                if (local_70 == local_68) {
                  sVar9 = (long)local_70 - (long)local_78;
                  uVar17 = (long)sVar9 >> 2;
                  uVar8 = uVar17 + 1;
                  if (uVar8 >> 0x3e != 0) {
LAB_003749dc:
                    /* WARNING: Subroutine does not return */
                    FUN_00488a90(&local_78);
                  }
                  if (uVar8 <= (ulong)((long)sVar9 >> 1)) {
                    uVar8 = (long)sVar9 >> 1;
                  }
                  if (0x1ffffffffffffffe < uVar17) {
                    uVar8 = 0x3fffffffffffffff;
                  }
                  if (uVar8 == 0) {
                    puVar5 = (undefined8 *)0x0;
                  }
                  else {
                    if (uVar8 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                      abort();
                    }
                    puVar5 = (undefined8 *)FUN_004855e0(uVar8 << 2);
                  }
                  puVar11 = (undefined4 *)((long)puVar5 + uVar17 * 4);
                  puVar16 = (undefined8 *)(puVar11 + 1);
                  *puVar11 = *(undefined4 *)(lVar15 + lVar14);
                  if (0 < (long)sVar9) {
                    memcpy(puVar5,puVar1,sVar9);
                  }
                  local_68 = (undefined8 *)((long)puVar5 + uVar8 * 4);
                  local_78 = puVar5;
                  local_70 = puVar16;
                  if (puVar1 != (undefined8 *)0x0) {
                    free(puVar1);
                  }
                }
                else {
                  *(undefined4 *)local_70 = *(undefined4 *)(lVar15 + lVar14);
                  local_70 = (undefined8 *)((long)local_70 + 4);
                }
                uVar12 = uVar12 - 1;
                lVar14 = lVar14 + 4;
              } while (uVar12 != 0);
            }
            puVar1 = *(undefined8 **)(param_4 + 8);
            if (puVar1 == *(undefined8 **)(param_4 + 0x10)) {
              FUN_00374cd0(param_4,&local_78);
              puVar5 = local_78;
              puVar1 = local_70;
            }
            else {
              *puVar1 = 0;
              puVar1[1] = 0;
              puVar1[2] = 0;
              lVar14 = (long)local_70 - (long)local_78;
              puVar5 = local_78;
              if (lVar14 != 0) {
                if (lVar14 < 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_00488a90(puVar1);
                }
                pvVar6 = (void *)FUN_004855e0();
                puVar5 = local_78;
                *puVar1 = pvVar6;
                puVar1[1] = pvVar6;
                puVar1[2] = (void *)((long)pvVar6 + (lVar14 >> 2) * 4);
                sVar9 = (long)local_70 - (long)local_78;
                if (0 < (long)sVar9) {
                  memcpy(pvVar6,local_78,sVar9);
                  pvVar6 = (void *)((long)pvVar6 + sVar9);
                }
                puVar1[1] = pvVar6;
              }
              *(undefined8 **)(param_4 + 8) = puVar1 + 3;
              puVar1 = local_70;
            }
            local_70 = puVar5;
            if (local_70 != (undefined8 *)0x0) {
              free(local_70);
              puVar1 = local_70;
            }
            local_70 = puVar1;
            uVar13 = uVar13 + 1;
            local_80 = local_80 + (long)(int)uVar2 * 4;
          } while (uVar13 != param_3);
        }
        goto LAB_00374974;
      }
      (**(code **)(param_1 + 0x28))
                (param_1,"%s:%d %s was not true.",
                 "third_party/tensorflow/lite/kernels/sparse_to_dense.cc",0x66,
                 "true_dimensions <= kMaxDimensions");
    }
    else {
      (**(code **)(param_1 + 0x28))(param_1,"Indices dimensions problem, got %d dimensions",uVar2);
    }
    uVar7 = 1;
  }
  return uVar7;
}

