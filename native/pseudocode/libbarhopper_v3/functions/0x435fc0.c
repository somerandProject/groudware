// rea decompile_all
// name: FUN_00435fc0
// address: 0x435fc0
// body: available
// range: 0x435fc0-0x4363a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x436390 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x436398 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x43639c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4363a0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00435fc0(undefined8 *param_1)

{
  long lVar1;
  uint *puVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  void *pvVar9;
  long lVar10;
  undefined8 *puVar11;
  uint uVar12;
  undefined8 *puVar13;
  uint *puVar14;
  void *pvVar15;
  long lVar16;
  size_t sVar17;
  ulong uVar18;
  undefined8 *puVar19;
  int *piVar20;
  ulong uVar21;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 *local_68;
  
  puVar19 = param_1 + 9;
  param_1[10] = *puVar19;
  puVar13 = param_1 + 0xc;
  piVar20 = (int *)*param_1;
  param_1[0xd] = *puVar13;
  if ((6 < *(ushort *)((long)piVar20 - (long)*piVar20)) &&
     (uVar21 = (ulong)((ushort *)((long)piVar20 - (long)*piVar20))[3], uVar21 != 0)) {
    uVar18 = (ulong)*(uint *)((long)piVar20 + uVar21);
    puVar2 = (uint *)((long)((long)piVar20 + uVar21) + uVar18);
    lVar16 = (ulong)*puVar2 << 2;
    if ((ulong)*puVar2 != 0) {
      uVar12 = 0;
      puVar14 = puVar2;
      do {
        puVar14 = puVar14 + 1;
        iVar7 = FUN_004418ec((long)puVar14 + (ulong)*puVar14);
        if (iVar7 == 0x20) {
          uVar12 = uVar12 + 1;
        }
        lVar16 = lVar16 + -4;
      } while (lVar16 != 0);
      pvVar15 = (void *)*puVar13;
      if ((ulong)(param_1[0xe] - (long)pvVar15 >> 6) < (ulong)uVar12) {
        lVar16 = (ulong)uVar12 * 0x40;
        sVar17 = param_1[0xd] - (long)pvVar15;
        pvVar9 = (void *)FUN_004855e0(lVar16);
        if (0 < (long)sVar17) {
          memcpy(pvVar9,pvVar15,sVar17);
        }
        param_1[0xc] = pvVar9;
        param_1[0xd] = (long)pvVar9 + sVar17;
        param_1[0xe] = (void *)((long)pvVar9 + lVar16);
        if (pvVar15 != (void *)0x0) {
          free(pvVar15);
        }
      }
    }
    uVar12 = *puVar2;
    if ((ulong)uVar12 != 0) {
      lVar3 = uVar21 + uVar18;
      lVar16 = 0;
      do {
        uVar21 = (ulong)*(uint *)((long)piVar20 + lVar16 + lVar3 + 4);
        local_68 = (undefined8 *)0x0;
        lVar1 = (long)piVar20 + lVar16 + uVar21 + lVar3 + 4;
        iVar7 = FUN_004417a0(lVar1,param_1[1],param_1[2],&local_68);
        if (iVar7 != 0) {
          iVar8 = FUN_004418ec(lVar1);
          if (iVar8 != 0x20) {
            return iVar7;
          }
          lVar1 = lVar16 + (uVar21 - (long)*(int *)((long)piVar20 + lVar16 + uVar21 + lVar3 + 4)) +
                           lVar3;
          if ((*(ushort *)((long)piVar20 + lVar1 + 4) < 7) ||
             (uVar18 = (ulong)*(ushort *)((long)piVar20 + lVar1 + 10), uVar18 == 0)) {
            FUN_0044194c(param_1[2],"Operator with CUSTOM builtin_code has no custom_code.\n");
            return iVar7;
          }
          lVar1 = uVar21 + uVar18;
          lVar1 = (long)piVar20 +
                  lVar16 + lVar1 + (ulong)*(uint *)((long)piVar20 + lVar16 + lVar1 + lVar3 + 4) +
                  lVar3 + 8;
          FUN_0043d5a8(&local_a8,lVar1);
          puVar4 = (undefined8 *)param_1[0xd];
          if (puVar4 < (undefined8 *)param_1[0xe]) {
            puVar11 = puVar4 + 8;
            puVar4[5] = uStack_80;
            puVar4[4] = local_88;
            puVar4[7] = uStack_70;
            puVar4[6] = local_78;
            puVar4[1] = uStack_a0;
            *puVar4 = local_a8;
            puVar4[3] = uStack_90;
            puVar4[2] = local_98;
            param_1[0xd] = puVar11;
          }
          else {
            pvVar15 = (void *)*puVar13;
            sVar17 = (long)puVar4 - (long)pvVar15;
            uVar21 = ((long)sVar17 >> 6) + 1;
            if (uVar21 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00488a90(puVar13);
            }
            lVar10 = (long)param_1[0xe] - (long)pvVar15;
            uVar18 = lVar10 >> 5;
            if (uVar21 <= uVar18) {
              uVar21 = uVar18;
            }
            if (0x1fffffffffffffe < (ulong)(lVar10 >> 6)) {
              uVar21 = 0x3ffffffffffffff;
            }
            if (uVar21 == 0) {
              pvVar9 = (void *)0x0;
            }
            else {
              if (uVar21 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              pvVar9 = (void *)FUN_004855e0(uVar21 << 6);
            }
            puVar11 = (undefined8 *)((long)pvVar9 + ((long)sVar17 >> 6) * 0x40);
            puVar11[5] = uStack_80;
            puVar11[4] = local_88;
            puVar11[7] = uStack_70;
            puVar11[6] = local_78;
            puVar11[1] = uStack_a0;
            *puVar11 = local_a8;
            puVar11[3] = uStack_90;
            puVar11[2] = local_98;
            if (0 < (long)sVar17) {
              memcpy(pvVar9,pvVar15,sVar17);
            }
            puVar11 = puVar11 + 8;
            param_1[0xc] = pvVar9;
            param_1[0xd] = puVar11;
            param_1[0xe] = (void *)((long)pvVar9 + uVar21 * 0x40);
            if (pvVar15 != (void *)0x0) {
              free(pvVar15);
              puVar11 = (undefined8 *)param_1[0xd];
            }
          }
          local_68 = puVar11 + -8;
          bVar6 = FUN_0043d23c(lVar1);
          *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) | bVar6 & 1;
        }
        plVar5 = (long *)param_1[10];
        if (plVar5 == (long *)param_1[0xb]) {
          pvVar15 = (void *)*puVar19;
          sVar17 = (long)plVar5 - (long)pvVar15;
          uVar18 = (long)sVar17 >> 3;
          uVar21 = uVar18 + 1;
          if (uVar21 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00488a90(puVar19);
          }
          if (uVar21 <= (ulong)((long)sVar17 >> 2)) {
            uVar21 = (long)sVar17 >> 2;
          }
          if (0xffffffffffffffe < uVar18) {
            uVar21 = 0x1fffffffffffffff;
          }
          if (uVar21 == 0) {
            pvVar9 = (void *)0x0;
          }
          else {
            if (uVar21 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pvVar9 = (void *)FUN_004855e0(uVar21 << 3);
          }
          plVar5 = (long *)((long)pvVar9 + uVar18 * 8);
          *plVar5 = (long)local_68;
          if (0 < (long)sVar17) {
            memcpy(pvVar9,pvVar15,sVar17);
          }
          param_1[9] = pvVar9;
          param_1[10] = plVar5 + 1;
          param_1[0xb] = (void *)((long)pvVar9 + uVar21 * 8);
          if (pvVar15 != (void *)0x0) {
            free(pvVar15);
          }
        }
        else {
          *plVar5 = (long)local_68;
          param_1[10] = plVar5 + 1;
        }
        lVar16 = lVar16 + 4;
      } while ((ulong)uVar12 * 4 != lVar16);
    }
  }
  return 0;
}

