// rea decompile_all
// name: FUN_003a6e14
// address: 0x3a6e14
// body: available
// range: 0x3a6e14-0x3a7087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a7084 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003a6e14(long param_1,long param_2,undefined8 *param_3,long param_4,long *param_5,ulong param_6)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  int *piVar6;
  size_t __n;
  uint *puVar7;
  ulong uVar8;
  undefined4 *puVar9;
  code *pcVar10;
  undefined4 *puVar11;
  void *local_78;
  void *local_70;
  void *local_68;
  
  piVar6 = (int *)*param_3;
  puVar7 = (uint *)*param_5;
  if (param_5[1] - (long)puVar7 >> 2 == (long)*piVar6) {
    if (*piVar6 != 0) {
      uVar8 = 0;
      if ((param_6 & 1) == 0) {
        uVar3 = *puVar7;
        do {
          if (uVar3 != 0xffffffff) {
            uVar2 = piVar6[uVar8 + 1];
            if (((int)uVar2 < 0) || (*(ulong *)(param_2 + 0x28) <= (ulong)uVar2)) {
              puVar9 = (undefined4 *)0x0;
              if (-1 < (int)uVar3) goto LAB_003a6fec;
LAB_003a7008:
              puVar11 = (undefined4 *)0x0;
            }
            else {
              puVar9 = (undefined4 *)(*(long *)(param_2 + 0x38) + (ulong)uVar2 * 0x70);
              if ((int)uVar3 < 0) goto LAB_003a7008;
LAB_003a6fec:
              if (*(ulong *)(param_4 + 0x28) <= (ulong)uVar3) goto LAB_003a7008;
              puVar11 = (undefined4 *)(*(long *)(param_4 + 0x38) + (ulong)uVar3 * 0x70);
            }
            pcVar10 = *(code **)(param_1 + 0x20);
            uVar5 = FUN_004432c0(*(undefined8 *)(puVar9 + 4));
            uVar5 = (*pcVar10)(param_1,puVar11,uVar5);
            if ((int)uVar5 != 0) {
              return uVar5;
            }
            *puVar11 = *puVar9;
            piVar6 = (int *)*param_3;
          }
          uVar8 = uVar8 + 1;
          if ((ulong)(long)*piVar6 <= uVar8) goto LAB_003a705c;
          uVar3 = *(uint *)(*param_5 + uVar8 * 4);
        } while( true );
      }
      uVar3 = *puVar7;
      if (uVar3 != 0xffffffff) goto LAB_003a6e8c;
      while (uVar8 = uVar8 + 1, uVar8 < (ulong)(long)*piVar6) {
        while( true ) {
          puVar7 = (uint *)*param_5;
          uVar3 = puVar7[uVar8];
          if (uVar3 == 0xffffffff) break;
LAB_003a6e8c:
          uVar2 = piVar6[uVar8 + 1];
          if (((int)uVar2 < 0) || (*(ulong *)(param_2 + 0x28) <= (ulong)uVar2)) {
            puVar9 = (undefined4 *)0x0;
            if (-1 < (int)uVar3) goto LAB_003a6ec0;
LAB_003a6edc:
            puVar11 = (undefined4 *)0x0;
          }
          else {
            puVar9 = (undefined4 *)(*(long *)(param_2 + 0x38) + (ulong)uVar2 * 0x70);
            if ((int)uVar3 < 0) goto LAB_003a6edc;
LAB_003a6ec0:
            if (*(ulong *)(param_4 + 0x28) <= (ulong)uVar3) goto LAB_003a6edc;
            puVar11 = (undefined4 *)(*(long *)(param_4 + 0x38) + (ulong)uVar3 * 0x70);
          }
          piVar6 = *(int **)(puVar9 + 4);
          iVar4 = *piVar6;
          local_78 = (void *)0x0;
          local_70 = (void *)0x0;
          local_68 = (void *)0x0;
          if (iVar4 != 0) {
            if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00488a90(&local_78);
            }
            __n = (long)iVar4 << 2;
            local_78 = (void *)FUN_004855e0(__n);
            pvVar1 = (void *)((long)local_78 + (long)iVar4 * 4);
            local_70 = local_78;
            local_68 = pvVar1;
            memcpy(local_78,piVar6 + 1,__n);
            local_70 = pvVar1;
          }
          FUN_00431058(param_4,puVar7[uVar8],&local_78);
          if (local_78 != (void *)0x0) {
            local_70 = local_78;
            free(local_78);
          }
          *puVar11 = *puVar9;
          piVar6 = (int *)*param_3;
          uVar8 = uVar8 + 1;
          if ((ulong)(long)*piVar6 <= uVar8) goto LAB_003a705c;
        }
      }
    }
LAB_003a705c:
    uVar5 = 0;
  }
  else {
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/while.cc",
               0x3e,"src_tensor_indices.size()","dst_tensor_indices.size()");
    uVar5 = 1;
  }
  return uVar5;
}

