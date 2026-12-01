// rea decompile_all
// name: FUN_0026ecb0
// address: 0x26ecb0
// body: available
// range: 0x26ecb0-0x26ee93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26ee90 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0026ecb0(undefined8 param_1,undefined8 *param_2)

{
  uint uVar1;
  long lVar2;
  int *piVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 ****__dest;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  int *piVar11;
  uint *puVar12;
  long local_b8;
  void *local_b0;
  void *local_a8;
  int *local_98;
  int *local_90;
  void *local_80;
  void *local_78;
  uint local_68 [2];
  undefined8 ****local_60 [3];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_0026eea0(&local_b0,param_1,*param_2);
  lVar5 = FUN_003d9224(param_1,param_2,0);
  if ((int *)*param_2 == (int *)0x0) {
    lVar10 = 0;
  }
  else {
    lVar10 = (long)*(int *)*param_2;
  }
  lVar6 = FUN_003d90c8(param_1,param_2,0);
  uVar7 = FUN_003cd23c(param_1);
  iVar4 = FUN_003d935c(param_1,param_2,0,&local_b8);
  if (iVar4 != 0) goto LAB_0026edec;
  if (lVar6 == 0) {
    local_68[0] = 0;
    if (lVar5 != 0) goto LAB_0026edb4;
LAB_0026ed80:
    uVar8 = 0;
    if (local_b8 != 0) goto LAB_0026edc0;
LAB_0026ed8c:
    uVar9 = 0;
  }
  else {
    puVar12 = *(uint **)(lVar6 + 0x10);
    uVar1 = *puVar12;
    local_68[0] = uVar1;
    if ((int)uVar1 < 6) {
      __dest = local_60;
    }
    else {
      __dest = (undefined8 ****)thunk_FUN_004855e0((ulong)uVar1 << 2);
      local_60[0] = __dest;
    }
    memcpy(__dest,puVar12 + 1,(long)(int)uVar1 << 2);
    if (lVar5 == 0) goto LAB_0026ed80;
LAB_0026edb4:
    uVar8 = *(undefined8 *)(lVar5 + 8);
    if (local_b8 == 0) goto LAB_0026ed8c;
LAB_0026edc0:
    uVar9 = *(undefined8 *)(local_b8 + 8);
  }
  FUN_0026fe14(local_68,lVar10,local_b0,uVar8,uVar9,uVar7);
  if ((5 < (int)local_68[0]) && (local_60[0] != (undefined8 ****)0x0)) {
    free(local_60[0]);
  }
LAB_0026edec:
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    free(local_80);
  }
  piVar3 = local_98;
  if (local_98 != (int *)0x0) {
    if (local_90 != local_98) {
      do {
        piVar11 = local_90 + -8;
        if ((5 < *piVar11) && (*(void **)(local_90 + -6) != (void *)0x0)) {
          free(*(void **)(local_90 + -6));
        }
        local_90 = piVar11;
      } while (piVar3 != piVar11);
    }
    local_90 = piVar3;
    free(local_98);
  }
  if (local_b0 != (void *)0x0) {
    local_a8 = local_b0;
    free(local_b0);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar4;
}

