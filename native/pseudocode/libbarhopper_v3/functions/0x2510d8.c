// rea decompile_all
// name: FUN_002510d8
// address: 0x2510d8
// body: available
// range: 0x2510d8-0x2516d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2516b8 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2516bc to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2516c0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2516c4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2516c8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2516cc to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2516d0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_002510d8(long param_1,long param_2,byte *param_3,uint *param_4,long param_5)

{
  int iVar1;
  int *piVar2;
  byte *pbVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  uint *puVar8;
  ulong uVar9;
  uint *puVar10;
  uint *puVar11;
  ulong uVar12;
  uint uVar13;
  int *piVar14;
  ulong uVar15;
  long lVar16;
  size_t sVar17;
  long lVar18;
  uint *puVar19;
  uint *local_78;
  uint *local_70;
  uint *local_68;
  
  bVar7 = *(byte *)(param_2 + 0x18);
  if ((bVar7 & 1) == 0) {
    lVar16 = param_2 + 0x19;
    uVar12 = (ulong)(bVar7 >> 1);
  }
  else {
    uVar12 = *(ulong *)(param_2 + 0x20);
    lVar16 = *(long *)(param_2 + 0x28);
  }
  uVar9 = FUN_002519dc(lVar16,uVar12);
  uVar12 = *(ulong *)(param_3 + 8);
  pbVar3 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar3 = param_3 + 1;
    uVar12 = (ulong)(*param_3 >> 1);
  }
  uVar12 = FUN_002519dc(pbVar3,uVar12);
  uVar9 = (uVar12 ^ uVar9) * -0x622015f714c7d297;
  uVar12 = (uVar9 ^ uVar12 ^ uVar9 >> 0x2f) * -0x622015f714c7d297;
  uVar12 = (uVar12 ^ uVar12 >> 0x2c) * -0x622015f714c7d297;
  uVar12 = (uVar12 ^ uVar12 >> 0x29) * -0x622015f714c7d297;
  if (param_4 == (uint *)0x0) goto LAB_002513b0;
  local_78 = (uint *)0x0;
  local_70 = (uint *)0x0;
  local_68 = (uint *)0x0;
  uVar5 = *param_4;
  uVar13 = uVar5;
  if (99 < (int)uVar5) {
    uVar13 = 100;
  }
  if (uVar13 == 0xffffffff) {
LAB_002511fc:
    puVar8 = local_78;
    lVar16 = (long)local_68 - (long)local_78;
    uVar9 = lVar16 >> 1;
    if (lVar16 == 0) {
      uVar9 = 1;
    }
    if (0x1ffffffffffffffe < (ulong)(lVar16 >> 2)) {
      uVar9 = 0x3fffffffffffffff;
    }
    if (uVar9 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    puVar10 = (uint *)FUN_004855e0(uVar9 * 4);
    puVar11 = puVar10 + uVar9;
    puVar19 = puVar10 + 1;
    *puVar10 = uVar5;
    local_68 = puVar11;
    local_70 = puVar19;
    local_78 = puVar10;
    if (puVar8 != (uint *)0x0) {
      free(puVar8);
    }
  }
  else {
    if ((int)uVar13 < -1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    local_78 = (uint *)FUN_004855e0((long)(int)(uVar13 + 1) * 4);
    local_68 = local_78 + (int)(uVar13 + 1);
    if (local_68 <= local_78) goto LAB_002511fc;
    puVar19 = local_78 + 1;
    *local_78 = uVar5;
    puVar11 = local_68;
    local_70 = puVar19;
    puVar10 = local_78;
  }
  if (0 < (int)uVar5) {
    if ((int)uVar13 < 2) {
      uVar13 = 1;
    }
    lVar16 = 0;
    puVar10 = puVar19;
    while( true ) {
      puVar8 = local_78;
      uVar5 = *(uint *)(*(long *)(param_4 + 4) + lVar16 + 0x28);
      if (puVar10 < puVar11) {
        puVar19 = puVar10 + 1;
        *puVar10 = uVar5;
        local_70 = puVar19;
      }
      else {
        sVar17 = (long)puVar10 - (long)local_78;
        lVar18 = (long)sVar17 >> 2;
        uVar9 = lVar18 + 1;
        if (uVar9 >> 0x3e != 0) goto LAB_002516b4;
        uVar15 = (long)puVar11 - (long)local_78 >> 1;
        if (uVar9 <= uVar15) {
          uVar9 = uVar15;
        }
        if (0x1ffffffffffffffe < (ulong)((long)puVar11 - (long)local_78 >> 2)) {
          uVar9 = 0x3fffffffffffffff;
        }
        if (uVar9 == 0) {
          puVar11 = (uint *)0x0;
          puVar19 = (uint *)(lVar18 * 4);
          *puVar19 = uVar5;
        }
        else {
          if (uVar9 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          puVar11 = (uint *)FUN_004855e0(uVar9 << 2);
          puVar19 = puVar11 + lVar18;
          *puVar19 = uVar5;
        }
        puVar19 = puVar19 + 1;
        if (0 < (long)sVar17) {
          memcpy(puVar11,puVar8,sVar17);
        }
        local_68 = puVar11 + uVar9;
        local_78 = puVar11;
        local_70 = puVar19;
        if (puVar8 != (uint *)0x0) {
          free(puVar8);
        }
      }
      if ((ulong)uVar13 * 0x70 + -0x70 == lVar16) break;
      lVar16 = lVar16 + 0x70;
      puVar11 = local_68;
      puVar10 = puVar19;
    }
    puVar10 = local_78;
  }
  uVar9 = FUN_002519dc(puVar10,(long)puVar19 - (long)puVar10);
  uVar12 = (uVar9 ^ uVar12) * -0x622015f714c7d297;
  uVar12 = (uVar12 ^ uVar9 ^ uVar12 >> 0x2f) * -0x622015f714c7d297;
  uVar12 = (uVar12 ^ uVar12 >> 0x2c) * -0x622015f714c7d297;
  uVar12 = (uVar12 ^ uVar12 >> 0x29) * -0x622015f714c7d297;
  if (puVar10 != (uint *)0x0) {
    local_70 = puVar10;
    free(puVar10);
  }
LAB_002513b0:
  if (param_5 != 0) {
    local_78 = (uint *)0x0;
    local_70 = (uint *)0x0;
    local_68 = (uint *)0x0;
    piVar2 = *(int **)(param_5 + 8);
    piVar4 = *(int **)(param_5 + 0x10);
    piVar14 = *(int **)(param_5 + 0x18);
    iVar6 = *piVar2;
    iVar1 = *piVar4 + iVar6 + *piVar14;
    if (iVar1 != 0) {
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_70 = (uint *)FUN_004855e0((long)iVar1 * 4);
      local_68 = local_70 + iVar1;
      iVar6 = *piVar2;
    }
    local_78 = local_70;
    FUN_0024a918(&local_78,local_70,piVar2 + 1,piVar2 + 1 + iVar6);
    if (0 < *piVar4) {
      lVar16 = 0;
      do {
        puVar19 = local_78;
        uVar13 = *(uint *)(*(long *)(param_4 + 4) + (long)piVar4[lVar16 + 1] * 0x70 + 0x28);
        if (local_70 < local_68) {
          *local_70 = uVar13;
          local_70 = local_70 + 1;
        }
        else {
          sVar17 = (long)local_70 - (long)local_78;
          lVar18 = (long)sVar17 >> 2;
          uVar9 = lVar18 + 1;
          if (uVar9 >> 0x3e != 0) goto LAB_002516b4;
          uVar15 = (long)local_68 - (long)local_78 >> 1;
          if (uVar9 <= uVar15) {
            uVar9 = uVar15;
          }
          if (0x1ffffffffffffffe < (ulong)((long)local_68 - (long)local_78 >> 2)) {
            uVar9 = 0x3fffffffffffffff;
          }
          if (uVar9 == 0) {
            puVar10 = (uint *)0x0;
            puVar11 = (uint *)(lVar18 * 4);
            *puVar11 = uVar13;
          }
          else {
            if (uVar9 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            puVar10 = (uint *)FUN_004855e0(uVar9 << 2);
            puVar11 = puVar10 + lVar18;
            *puVar11 = uVar13;
          }
          if (0 < (long)sVar17) {
            memcpy(puVar10,puVar19,sVar17);
          }
          local_68 = puVar10 + uVar9;
          local_78 = puVar10;
          local_70 = puVar11 + 1;
          if (puVar19 != (uint *)0x0) {
            free(puVar19);
          }
        }
        lVar16 = lVar16 + 1;
      } while (lVar16 < *piVar4);
    }
    if (0 < *piVar14) {
      lVar16 = 0;
      do {
        puVar19 = local_78;
        uVar13 = *(uint *)(*(long *)(param_4 + 4) + (long)piVar14[lVar16 + 1] * 0x70 + 0x28);
        if (local_70 < local_68) {
          *local_70 = uVar13;
          local_70 = local_70 + 1;
        }
        else {
          sVar17 = (long)local_70 - (long)local_78;
          lVar18 = (long)sVar17 >> 2;
          uVar9 = lVar18 + 1;
          if (uVar9 >> 0x3e != 0) {
LAB_002516b4:
                    /* WARNING: Subroutine does not return */
            FUN_00488a90(&local_78);
          }
          uVar15 = (long)local_68 - (long)local_78 >> 1;
          if (uVar9 <= uVar15) {
            uVar9 = uVar15;
          }
          if (0x1ffffffffffffffe < (ulong)((long)local_68 - (long)local_78 >> 2)) {
            uVar9 = 0x3fffffffffffffff;
          }
          if (uVar9 == 0) {
            puVar10 = (uint *)0x0;
            puVar11 = (uint *)(lVar18 * 4);
            *puVar11 = uVar13;
          }
          else {
            if (uVar9 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            puVar10 = (uint *)FUN_004855e0(uVar9 << 2);
            puVar11 = puVar10 + lVar18;
            *puVar11 = uVar13;
          }
          if (0 < (long)sVar17) {
            memcpy(puVar10,puVar19,sVar17);
          }
          local_68 = puVar10 + uVar9;
          local_78 = puVar10;
          local_70 = puVar11 + 1;
          if (puVar19 != (uint *)0x0) {
            free(puVar19);
          }
        }
        lVar16 = lVar16 + 1;
      } while (lVar16 < *piVar14);
    }
    uVar9 = FUN_002519dc(local_78,(long)local_70 - (long)local_78);
    uVar12 = (uVar9 ^ uVar12) * -0x622015f714c7d297;
    uVar12 = (uVar12 ^ uVar9 ^ uVar12 >> 0x2f) * -0x622015f714c7d297;
    uVar12 = (uVar12 ^ uVar12 >> 0x2c) * -0x622015f714c7d297;
    uVar12 = (uVar12 ^ uVar12 >> 0x29) * -0x622015f714c7d297;
    if (local_78 != (uint *)0x0) {
      local_70 = local_78;
      free(local_78);
    }
  }
  FUN_00485d68(param_1,param_2);
  FUN_00485d68(param_1 + 0x18,(byte *)(param_2 + 0x18));
  *(ulong *)(param_1 + 0x30) = uVar12;
  return;
}

