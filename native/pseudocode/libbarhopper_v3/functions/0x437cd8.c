// rea decompile_all
// name: FUN_00437cd8
// address: 0x437cd8
// body: available
// range: 0x437cd8-0x437f5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x437f5c to 0x485ac0 FUN_00485ac0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00437cd8(long *param_1,uint *param_2)

{
  long lVar1;
  uint uVar2;
  ushort uVar3;
  size_t sVar4;
  void *pvVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  undefined4 uVar14;
  ulong local_98;
  size_t sStack_90;
  void *local_88;
  long *local_80;
  long local_78;
  long local_70;
  undefined8 local_68;
  
  if (param_2 == (uint *)0x0) {
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = (long)(param_1 + 1);
    return;
  }
  local_78 = 0;
  local_70 = 0;
  uVar2 = *param_2;
  local_80 = &local_78;
  if (uVar2 == 0) {
    *param_1 = (long)&local_78;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    lVar13 = 0;
    do {
      uVar9 = (ulong)*(uint *)((long)param_2 + lVar13 + 4);
      lVar11 = uVar9 - (long)*(int *)((long)param_2 + lVar13 + uVar9 + 4);
      lVar1 = lVar13 + lVar11;
      uVar3 = *(ushort *)((long)param_2 + lVar1 + 4);
      if ((4 < uVar3) && (uVar10 = (ulong)*(ushort *)((long)param_2 + lVar1 + 8), uVar10 != 0)) {
        if ((uVar3 < 7) ||
           (uVar12 = (ulong)*(ushort *)((long)param_2 + lVar13 + lVar11 + 10), uVar12 == 0)) {
          uVar14 = 0;
        }
        else {
          uVar14 = *(undefined4 *)((long)param_2 + lVar13 + uVar9 + uVar12 + 4);
        }
        lVar1 = uVar9 + uVar10;
        lVar1 = lVar1 + (ulong)*(uint *)((long)param_2 + lVar13 + lVar1 + 4);
        sVar4 = strlen((char *)((long)param_2 + lVar13 + lVar1 + 8));
        if (0xffffffffffffffef < sVar4) {
                    /* WARNING: Subroutine does not return */
          FUN_00485ac0(&local_98);
        }
        if (sVar4 < 0x17) {
          local_98 = CONCAT71(local_98._1_7_,(char)((int)sVar4 << 1));
          pvVar5 = (void *)((ulong)&local_98 | 1);
          if (sVar4 != 0) goto LAB_00437e08;
        }
        else {
          uVar9 = sVar4 + 0x10 & 0xfffffffffffffff0;
          pvVar5 = (void *)FUN_004855e0(uVar9);
          local_98 = uVar9 | 1;
          sStack_90 = sVar4;
          local_88 = pvVar5;
LAB_00437e08:
          memcpy(pvVar5,(void *)((long)param_2 + lVar13 + lVar1 + 8),sVar4);
        }
        *(undefined1 *)((long)pvVar5 + sVar4) = 0;
        plVar6 = (long *)FUN_0024ff7c(&local_80,&local_68,&local_98);
        if (*plVar6 == 0) {
          puVar7 = (undefined8 *)FUN_004855e0(0x40);
          pvVar5 = local_88;
          sVar4 = sStack_90;
          uVar9 = local_98;
          sStack_90 = 0;
          local_88 = (void *)0x0;
          local_98 = 0;
          puVar7[6] = pvVar5;
          *(undefined4 *)(puVar7 + 7) = 0;
          *puVar7 = 0;
          puVar7[1] = 0;
          puVar7[5] = sVar4;
          puVar7[4] = uVar9;
          puVar7[2] = local_68;
          *plVar6 = (long)puVar7;
          if ((long *)*local_80 == (long *)0x0) {
            puVar8 = puVar7;
          }
          else {
            puVar8 = (undefined8 *)*plVar6;
            local_80 = (long *)*local_80;
          }
          FUN_001c852c(local_78,puVar8);
          local_70 = local_70 + 1;
          *(undefined4 *)(puVar7 + 7) = uVar14;
        }
        else {
          *(undefined4 *)(*plVar6 + 0x38) = uVar14;
        }
        if ((local_98 & 1) != 0) {
          free(local_88);
        }
      }
      lVar13 = lVar13 + 4;
    } while ((ulong)uVar2 * 4 != lVar13);
    *param_1 = (long)local_80;
    param_1[1] = local_78;
    param_1[2] = local_70;
    if (local_70 != 0) {
      *(long **)(local_78 + 0x10) = param_1 + 1;
      local_78 = 0;
      local_70 = 0;
      local_80 = &local_78;
      goto LAB_00437f30;
    }
  }
  *param_1 = (long)(param_1 + 1);
LAB_00437f30:
  FUN_00435630(&local_80,local_78);
  return;
}

