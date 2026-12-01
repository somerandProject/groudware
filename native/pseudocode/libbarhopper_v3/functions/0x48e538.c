// rea decompile_all
// name: FUN_0048e538
// address: 0x48e538
// body: available
// range: 0x48e538-0x48e803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x48e800 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0048e538(undefined8 param_1,undefined8 param_2,undefined8 param_3,void *param_4,
            undefined1 *param_5)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  char *param2;
  char *param3;
  undefined8 *puVar7;
  undefined8 uVar8;
  int *piVar9;
  long local_9e0 [96];
  undefined1 auStack_6e0 [24];
  int local_6c8 [2];
  long local_6c0 [191];
  undefined1 auStack_c8 [48];
  undefined1 local_98;
  byte local_96;
  undefined1 auStack_90 [48];
  
  lVar3 = FUN_0048dce0(param_1,param_3,auStack_90,auStack_c8);
  if (lVar3 == 0) {
    memset(auStack_6e0,0,0x618);
    uVar4 = FUN_0048e804(param_1,auStack_90,auStack_c8,param_2,4,auStack_6e0);
    if ((uVar4 & 1) != 0) {
      lVar3 = FUN_0048fab8(param_1,auStack_6e0,param_4);
      memcpy(local_9e0 + 0x1e,param_4,0x210);
      uVar4 = 0;
      uVar8 = 0;
      piVar9 = local_6c8;
      do {
        iVar2 = *piVar9;
        if (iVar2 == 0) {
          if (uVar4 == local_96) {
            puVar7 = (undefined8 *)((long)param_4 + 0x108);
            if (local_96 != 0x22) {
              if (0x1f < local_96) {
                param2 = "getRegister";
LAB_0048e7e4:
                param3 = "unsupported arm64 register";
LAB_0048e7f0:
                fprintf((FILE *)absl::leak_check_internal::DoIgnoreLeak,"libunwind: %s - %s\n",
                        param2,param3);
                fflush((FILE *)absl::leak_check_internal::DoIgnoreLeak);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              puVar7 = (undefined8 *)((long)param_4 + (ulong)local_96 * 8);
            }
            uVar8 = *puVar7;
          }
        }
        else {
          uVar1 = (uint)uVar4 & 0x7fffffe0;
          if (uVar1 == 0x40) {
            if (iVar2 == 5) {
              plVar5 = (long *)FUN_0048fff4(*(undefined8 *)(piVar9 + 2),param_1,param_4,lVar3);
            }
            else {
              if (iVar2 != 2) {
                param2 = "getSavedFloatRegister";
                param3 = "unsupported restore location for float register";
                goto LAB_0048e7f0;
              }
              plVar5 = (long *)(*(long *)(piVar9 + 2) + lVar3);
            }
            local_9e0[uVar4] = *plVar5;
          }
          else if (uVar4 == local_96) {
            uVar8 = FUN_0048fb9c(param_1,param_4,lVar3,piVar9);
          }
          else if (uVar4 == 0x22) {
            local_9e0[0x3f] = FUN_0048fb9c(param_1,param_4,lVar3,piVar9);
          }
          else {
            if (uVar1 == 0x20) {
              return 0xffffe672;
            }
            lVar6 = FUN_0048fb9c(param_1,param_4,lVar3,piVar9);
            if (0x1f < uVar4) {
              param2 = "setRegister";
              goto LAB_0048e7e4;
            }
            local_9e0[uVar4 + 0x1e] = lVar6;
          }
        }
        uVar4 = uVar4 + 1;
        piVar9 = piVar9 + 4;
        if (uVar4 == 0x60) {
          *param_5 = local_98;
          local_9e0[0x3d] = lVar3;
          local_9e0[0x3e] = uVar8;
          memcpy(param_4,local_9e0 + 0x1e,0x210);
          return 1;
        }
      } while( true );
    }
  }
  return 0xffffe66e;
}

