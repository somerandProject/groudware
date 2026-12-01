// rea decompile_all
// name: FUN_00490e20
// address: 0x490e20
// body: available
// range: 0x490e20-0x491087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x491084 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00490e20(undefined8 param_1,ulong param_2,uint *param_3,long param_4,uint *param_5,
            undefined8 *param_6,long param_7)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  uint *puVar7;
  char *param3;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  uint *puVar14;
  uint *local_68;
  
  puVar14 = (uint *)(param_4 + (long)param_3);
  puVar1 = param_3;
  if (param_5 != (uint *)0x0) {
    puVar1 = param_5;
  }
  if (param_4 == -1) {
    puVar14 = (uint *)0xffffffffffffffff;
  }
  do {
    do {
      puVar2 = puVar1;
      if (puVar14 <= puVar2) {
        return 0;
      }
      local_68 = puVar2 + 1;
      uVar9 = (ulong)*puVar2;
      if (*puVar2 == 0xffffffff) {
        uVar9 = *(ulong *)(puVar2 + 1);
        local_68 = puVar2 + 3;
      }
      if (uVar9 == 0) {
        return 0;
      }
      puVar1 = (uint *)((long)local_68 + uVar9);
    } while ((((*local_68 == 0) ||
              (puVar7 = (uint *)((long)local_68 - (ulong)*local_68), puVar7 < param_3)) ||
             (puVar14 <= puVar7)) || (lVar4 = FUN_00491264(param_1,puVar7,param_7), lVar4 != 0));
    local_68 = local_68 + 1;
    uVar9 = FUN_0048fd04(param_1,&local_68,puVar1,*(undefined1 *)(param_7 + 0x18),0);
    lVar4 = FUN_0048fd04(param_1,&local_68,puVar1,*(byte *)(param_7 + 0x18) & 0xf,0);
  } while ((param_2 <= uVar9) || (lVar4 + uVar9 < param_2));
  param_6[5] = 0;
  puVar14 = local_68;
  if (*(char *)(param_7 + 0x31) != '\0') {
    uVar11 = 0;
    uVar8 = 0;
    lVar10 = -(long)local_68;
    do {
      if (puVar1 == puVar14) {
        param3 = "truncated uleb128 expression";
        goto LAB_00491074;
      }
      if (0x3f < uVar11) {
LAB_00491028:
        param3 = "malformed uleb128 expression";
LAB_00491074:
        fprintf((FILE *)absl::leak_check_internal::DoIgnoreLeak,"libunwind: %s - %s\n","getULEB128",
                param3);
        fflush((FILE *)absl::leak_check_internal::DoIgnoreLeak);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar3 = *puVar14;
      uVar13 = (ulong)(byte)uVar3 & 0x7f;
      uVar12 = uVar13 << (uVar11 & 0x3f);
      if (uVar12 >> (uVar11 & 0x3f) != uVar13) goto LAB_00491028;
      uVar8 = uVar12 | uVar8;
      uVar11 = uVar11 + 7;
      puVar14 = (uint *)((long)puVar14 + 1);
      lVar10 = lVar10 + -1;
    } while ((char)(byte)uVar3 < '\0');
    puVar14 = (uint *)(uVar8 - lVar10);
    if ((*(byte *)(param_7 + 0x19) != 0xff) &&
       (local_68 = (uint *)-lVar10,
       lVar5 = FUN_0048fd04(param_1,&local_68,puVar1,*(byte *)(param_7 + 0x19) & 0xf,0), lVar5 != 0)
       ) {
      local_68 = (uint *)-lVar10;
      uVar6 = FUN_0048fd04(param_1,&local_68,puVar1,*(undefined1 *)(param_7 + 0x19),0);
      param_6[5] = uVar6;
    }
  }
  param_6[2] = puVar14;
  param_6[3] = uVar9;
  param_6[4] = lVar4 + uVar9;
  *param_6 = puVar2;
  param_6[1] = (long)puVar1 - (long)puVar2;
  return 1;
}

