// rea decompile_all
// name: FUN_00207ff0
// address: 0x207ff0
// body: available
// range: 0x207ff0-0x208363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x208360 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00207ff0(long param_1,ulong param_2,int param_3,long *param_4)

{
  long lVar1;
  long lVar2;
  undefined4 *puVar3;
  ulong *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  void *__dest;
  size_t sVar11;
  long extraout_x8;
  long extraout_x8_00;
  undefined8 *puVar12;
  long extraout_x9;
  long extraout_x9_00;
  undefined8 *puVar13;
  long extraout_x10;
  long extraout_x10_00;
  ulong uVar14;
  int *piVar15;
  long lVar16;
  ulong *puVar17;
  undefined4 *puVar18;
  uint uVar19;
  ulong *puVar20;
  undefined8 uVar21;
  ulong *local_210;
  ulong *local_208;
  ulong *local_200;
  int *local_1f8;
  int *piStack_1f0;
  undefined8 local_1e8;
  int local_1e0 [12];
  ulong *local_1b0;
  ulong *local_1a8;
  ulong *local_1a0;
  ulong *local_198;
  undefined8 local_180;
  undefined1 auStack_178 [256];
  long local_78;
  undefined4 *puStack_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  FUN_00208364(auStack_178,param_2,&local_1b0);
  local_1f8 = (int *)0x0;
  piStack_1f0 = (int *)0x0;
  local_1e8 = 0;
  local_210 = (ulong *)0x0;
  local_208 = (ulong *)0x0;
  local_200 = (ulong *)0x0;
  for (local_1e0[0] = 0; (ulong)(long)local_1e0[0] < param_2; local_1e0[0] = local_1e0[0] + 1) {
    uVar19 = *(uint *)(param_1 + (long)local_1e0[0] * 0x28 + 0x18);
    if ((local_210 == local_208) || ((uint)local_208[-1] != uVar19)) {
      if (local_208 < local_200) {
        *local_208 = (ulong)uVar19 | 0x100000000;
        local_208 = local_208 + 1;
      }
      else {
        uVar10 = FUN_001adc38(&local_210,((long)local_208 - (long)local_210 >> 3) + 1);
        FUN_00208540(local_208,&local_1b0,uVar10);
        puVar20 = local_1a0 + 1;
        *local_1a0 = (ulong)uVar19 | 0x100000000;
        sVar11 = (long)local_208 - (long)local_210;
        puVar17 = (ulong *)((long)local_1a8 - sVar11);
        if (0 < (long)sVar11) {
          memcpy(puVar17,local_210,sVar11);
        }
        puVar4 = local_200;
        local_200 = local_198;
        local_198 = puVar4;
        local_1b0 = local_210;
        local_210 = puVar17;
        local_1a0 = local_208;
        local_208 = puVar20;
        local_1a8 = local_1b0;
        FUN_0020847c(&local_1b0);
      }
    }
    else {
      *(int *)((long)local_208 + -4) = *(int *)((long)local_208 + -4) + 1;
    }
    FUN_00208564();
    uVar19 = *(uint *)(extraout_x9 + 0x1c);
    if (0x7ffffffe < uVar19) {
      uVar19 = 0x7fffffff;
    }
    *(uint *)(extraout_x10 + extraout_x8 * 8) = uVar19 >> (ulong)(0x1fU - param_3 & 0x1f);
    FUN_00208564();
    uVar19 = *(uint *)(extraout_x9_00 + 0x20);
    if (0x7ffffffe < uVar19) {
      uVar19 = 0x7fffffff;
    }
    *(uint *)(extraout_x10_00 + extraout_x8_00 * 8 + 4) = uVar19 >> (ulong)(0x1fU - param_3 & 0x1f);
    if (*(int *)(param_1 + (long)local_1e0[0] * 0x28 + 0x24) != param_3) {
      FUN_001bc3bc(&local_1f8,local_1e0);
    }
  }
  puVar17 = local_210;
  lVar2 = local_78;
  puVar3 = puStack_70;
  for (lVar16 = (long)local_208 - (long)local_210; lVar16 != 0; lVar16 = lVar16 + -8) {
    local_78 = lVar2;
    puStack_70 = puVar3;
    FUN_00208558();
    FUN_002037e8(param_4,(long)(int)*puVar17 + (long)*(int *)((long)puVar17 + 4) * 6);
    puVar17 = puVar17 + 1;
    lVar2 = local_78;
    puVar3 = puStack_70;
  }
  FUN_00208550(&local_1b0);
  FUN_00208550(local_1e0);
  sVar11 = (size_t)((param_3 + 7) / 8 << 1);
  puVar18 = puVar3 + 1;
  for (lVar16 = 0; lVar2 != lVar16; lVar16 = lVar16 + 1) {
    if (lVar16 == 0) {
      uVar8 = FUN_002084a4(&local_1b0,*puVar3);
      uVar9 = FUN_002084a4(local_1e0,puVar3[1]);
      local_180 = FUN_00232650(uVar8,uVar9);
      FUN_001f4b60(param_4,sVar11);
      __dest = (void *)*param_4;
      memcpy(__dest,&local_180,sVar11);
      *param_4 = (long)__dest + sVar11;
    }
    else {
      iVar6 = FUN_002084a4(&local_1b0,puVar18[-1]);
      iVar7 = FUN_002084a4(local_1e0,*puVar18);
      uVar10 = FUN_00232650(iVar6 << 1 ^ iVar6 >> 0x1f,iVar7 << 1 ^ iVar7 >> 0x1f);
      FUN_00208558();
      FUN_002037e8(param_4,uVar10);
    }
    puVar18 = puVar18 + 2;
  }
  uVar14 = (ulong)((long)piStack_1f0 - (long)local_1f8) >> 2;
  FUN_001f4b60(param_4,(long)(int)uVar14 * 0x1d + 5);
  FUN_001f4f48(param_4,uVar14 & 0xffffffff);
  piVar5 = piStack_1f0;
  for (piVar15 = local_1f8; piVar5 != piVar15; piVar15 = piVar15 + 1) {
    iVar6 = *piVar15;
    FUN_001f4f48(param_4,iVar6);
    puVar12 = (undefined8 *)(param_1 + (long)iVar6 * 0x28);
    puVar13 = (undefined8 *)*param_4;
    uVar21 = puVar12[1];
    uVar10 = *puVar12;
    puVar13[2] = puVar12[2];
    puVar13[1] = uVar21;
    *puVar13 = uVar10;
    *param_4 = (long)(puVar13 + 3);
  }
  FUN_001ab3e8(&local_210);
  FUN_001ab3e8(&local_1f8);
  FUN_00208528(auStack_178);
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

