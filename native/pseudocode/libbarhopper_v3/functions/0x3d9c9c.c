// rea decompile_all
// name: FUN_003d9c9c
// address: 0x3d9c9c
// body: available
// range: 0x3d9c9c-0x3d9e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3d9e9c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003d9c9c(byte *param_1,int *param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  void *pvVar6;
  ulong *puVar7;
  byte *pbVar8;
  ulong uVar9;
  uint uVar10;
  undefined8 uVar11;
  long lVar12;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  byte local_80;
  undefined5 uStack_7f;
  undefined2 uStack_7a;
  undefined6 uStack_78;
  void *local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  if (*param_2 < 1) {
    uVar9 = 0;
    uVar10 = 0;
  }
  else {
    uVar9 = 0;
    uVar10 = 0;
    lVar12 = 0;
    do {
      uVar1 = (ulong)(uVar10 >> 1);
      if ((uVar10 & 1) != 0) {
        uVar1 = uVar9;
      }
      if (uVar1 == 0) {
        FUN_0048767c(&local_a0,param_2[lVar12 + 1]);
        pbVar8 = (byte *)FUN_004865bc(&local_a0,0,&DAT_001266e4);
        uVar2 = *(undefined8 *)(pbVar8 + 0x10);
        uVar11 = *(undefined8 *)(pbVar8 + 2);
        bVar3 = *pbVar8;
        bVar4 = pbVar8[1];
        uStack_78 = (undefined6)((ulong)*(undefined8 *)(pbVar8 + 8) >> 0x10);
        local_80 = (byte)uVar11;
        uStack_7f = (undefined5)((ulong)uVar11 >> 8);
        uStack_7a = (undefined2)((ulong)uVar11 >> 0x30);
        pbVar8[0] = 0;
        pbVar8[1] = 0;
        pbVar8[2] = 0;
        pbVar8[3] = 0;
        pbVar8[4] = 0;
        pbVar8[5] = 0;
        pbVar8[6] = 0;
        pbVar8[7] = 0;
        pbVar8[8] = 0;
        pbVar8[9] = 0;
        pbVar8[10] = 0;
        pbVar8[0xb] = 0;
        pbVar8[0xc] = 0;
        pbVar8[0xd] = 0;
        pbVar8[0xe] = 0;
        pbVar8[0xf] = 0;
        pbVar8[0x10] = 0;
        pbVar8[0x11] = 0;
        pbVar8[0x12] = 0;
        pbVar8[0x13] = 0;
        pbVar8[0x14] = 0;
        pbVar8[0x15] = 0;
        pbVar8[0x16] = 0;
        pbVar8[0x17] = 0;
        if ((*param_1 & 1) != 0) {
          free(*(void **)(param_1 + 0x10));
        }
        *param_1 = bVar3;
        param_1[1] = bVar4;
        *(ulong *)(param_1 + 8) = CONCAT62(uStack_78,uStack_7a);
        *(ulong *)(param_1 + 2) = CONCAT26(uStack_7a,CONCAT51(uStack_7f,local_80));
        *(undefined8 *)(param_1 + 0x10) = uVar2;
        if ((local_a0 & 1) != 0) {
          pvVar6 = local_90;
          goto LAB_003d9d14;
        }
      }
      else {
        FUN_0048767c(&local_80,param_2[lVar12 + 1]);
        puVar7 = (ulong *)FUN_004865bc(&local_80,0,&DAT_0012b1f4);
        uStack_98 = puVar7[1];
        local_a0 = *puVar7;
        local_90 = (void *)puVar7[2];
        puVar7[1] = 0;
        puVar7[2] = 0;
        *puVar7 = 0;
        uVar9 = local_a0 >> 1 & 0x7f;
        pvVar6 = (void *)((ulong)&local_a0 | 1);
        if ((local_a0 & 1) != 0) {
          uVar9 = uStack_98;
          pvVar6 = local_90;
        }
        FUN_00486318(param_1,pvVar6,uVar9);
        if ((local_a0 & 1) != 0) {
          free(local_90);
        }
        if ((local_80 & 1) != 0) {
          pvVar6 = local_70;
LAB_003d9d14:
          free(pvVar6);
        }
      }
      uVar10 = (uint)*param_1;
      uVar9 = *(ulong *)(param_1 + 8);
      lVar12 = lVar12 + 1;
    } while (lVar12 < *param_2);
  }
  uVar1 = (ulong)(uVar10 >> 1);
  if ((uVar10 & 1) != 0) {
    uVar1 = uVar9;
  }
  if (uVar1 == 0) {
    FUN_004869a0(param_1,&DAT_00139e9e);
  }
  else {
    FUN_00486b7c(param_1,&DAT_0012cfd0);
  }
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

