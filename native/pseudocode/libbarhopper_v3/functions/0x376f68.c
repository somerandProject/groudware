// rea decompile_all
// name: FUN_00376f68
// address: 0x376f68
// body: available
// range: 0x376f68-0x3771ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3771a8 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00376f68(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  long lVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined8 ****__dest;
  void *__ptr;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar10;
  undefined8 *puVar9;
  uint *puVar11;
  undefined8 *local_b8;
  undefined8 *local_b0;
  undefined8 local_a8;
  long local_a0;
  long lStack_98;
  long local_90;
  undefined8 local_88;
  long local_80;
  uint local_78 [2];
  undefined8 ****local_70 [3];
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  iVar6 = FUN_003d9114(param_1,param_2,0,&local_80);
  if (iVar6 == 0) {
    iVar6 = FUN_003d9114(param_1,param_2,1,&local_88);
    if (iVar6 == 0) {
      iVar6 = FUN_003d9114(param_1,param_2,2,&local_90);
      if (iVar6 == 0) {
        iVar6 = FUN_003d9114(param_1,param_2,3,&lStack_98);
        if (iVar6 == 0) {
          iVar6 = FUN_003d9270(param_1,param_2,0,&local_a0);
          if (iVar6 == 0) {
            if (*(int *)(local_a0 + 0x20) == 4) {
              iVar6 = FUN_0037374c(param_1,local_88);
              if (iVar6 != 0) goto LAB_00377178;
            }
            iVar6 = *(int *)(*(long *)(local_80 + 0x10) + 4);
            iVar1 = **(int **)(local_90 + 0x10);
            local_b8 = (undefined8 *)0x0;
            local_b0 = (undefined8 *)0x0;
            local_a8 = 0;
            FUN_00374ea4(&local_b8,(long)iVar6);
            iVar6 = FUN_00374fb4(param_1,local_80,iVar6,&local_b8);
            if (iVar6 == 0) {
              if (local_90 == 0) {
                uVar8 = 0;
              }
              else {
                uVar8 = *(undefined8 *)(local_90 + 8);
              }
              uVar3 = **(undefined1 **)(lStack_98 + 8);
              if (local_a0 == 0) {
                uVar7 = 0;
                local_78[0] = 0;
              }
              else {
                puVar11 = *(uint **)(local_a0 + 0x10);
                uVar2 = *puVar11;
                local_78[0] = uVar2;
                if ((int)uVar2 < 6) {
                  __dest = local_70;
                }
                else {
                  __dest = (undefined8 ****)thunk_FUN_004855e0((ulong)uVar2 << 2);
                  local_70[0] = __dest;
                }
                memcpy(__dest,puVar11 + 1,(long)(int)uVar2 << 2);
                uVar7 = *(undefined8 *)(local_a0 + 8);
              }
              FUN_00377444(&local_b8,uVar8,uVar3,iVar1 == 0,local_78,uVar7);
              if ((5 < (int)local_78[0]) && (local_70[0] != (undefined8 ****)0x0)) {
                free(local_70[0]);
              }
            }
            puVar5 = local_b8;
            if (local_b8 != (undefined8 *)0x0) {
              if (local_b0 != local_b8) {
                puVar9 = local_b0;
                do {
                  puVar10 = puVar9 + -3;
                  __ptr = (void *)*puVar10;
                  if (__ptr != (void *)0x0) {
                    puVar9[-2] = __ptr;
                    free(__ptr);
                  }
                  puVar9 = puVar10;
                } while (puVar5 != puVar10);
              }
              local_b0 = puVar5;
              free(local_b8);
            }
          }
        }
      }
    }
  }
LAB_00377178:
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar6;
}

