// rea decompile_all
// name: FUN_0048dce0
// address: 0x48dce0
// body: available
// range: 0x48dce0-0x48deff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x48defc to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0048dce0(undefined8 param_1,uint *param_2,undefined8 *param_3,long param_4)

{
  uint uVar1;
  char *pcVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  uint *puVar12;
  uint *puVar13;
  uint *local_48;
  
  puVar12 = param_2 + 1;
  uVar11 = (ulong)*param_2;
  if (*param_2 == 0xffffffff) {
    uVar11 = *(ulong *)(param_2 + 1);
    puVar12 = param_2 + 3;
  }
  if (uVar11 == 0) {
    pcVar2 = "FDE has zero length";
  }
  else if (*puVar12 == 0) {
    pcVar2 = "FDE is really a CIE";
  }
  else {
    local_48 = puVar12;
    pcVar2 = (char *)FUN_00491264(param_1,(long)puVar12 - (ulong)*puVar12,param_4);
    if (pcVar2 == (char *)0x0) {
      local_48 = puVar12 + 1;
      puVar12 = (uint *)((long)puVar12 + uVar11);
      lVar3 = FUN_0048fd04(param_1,&local_48,puVar12,*(undefined1 *)(param_4 + 0x18),0);
      lVar4 = FUN_0048fd04(param_1,&local_48,puVar12,*(byte *)(param_4 + 0x18) & 0xf,0);
      param_3[5] = 0;
      puVar13 = local_48;
      if (*(char *)(param_4 + 0x31) != '\0') {
        uVar11 = 0;
        uVar7 = 0;
        lVar8 = -(long)local_48;
        do {
          if (puVar12 == puVar13) {
            pcVar2 = "truncated uleb128 expression";
            goto LAB_0048deec;
          }
          if (0x3f < uVar11) {
LAB_0048dea0:
            pcVar2 = "malformed uleb128 expression";
LAB_0048deec:
            fprintf((FILE *)absl::leak_check_internal::DoIgnoreLeak,"libunwind: %s - %s\n",
                    "getULEB128",pcVar2);
            fflush((FILE *)absl::leak_check_internal::DoIgnoreLeak);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          uVar1 = *puVar13;
          uVar10 = (ulong)(byte)uVar1 & 0x7f;
          uVar9 = uVar10 << (uVar11 & 0x3f);
          if (uVar9 >> (uVar11 & 0x3f) != uVar10) goto LAB_0048dea0;
          uVar7 = uVar9 | uVar7;
          uVar11 = uVar11 + 7;
          puVar13 = (uint *)((long)puVar13 + 1);
          lVar8 = lVar8 + -1;
        } while ((char)(byte)uVar1 < '\0');
        puVar13 = (uint *)(uVar7 - lVar8);
        if ((*(byte *)(param_4 + 0x19) != 0xff) &&
           (local_48 = (uint *)-lVar8,
           lVar5 = FUN_0048fd04(param_1,&local_48,puVar12,*(byte *)(param_4 + 0x19) & 0xf,0),
           lVar5 != 0)) {
          local_48 = (uint *)-lVar8;
          uVar6 = FUN_0048fd04(param_1,&local_48,puVar12,*(undefined1 *)(param_4 + 0x19),0);
          param_3[5] = uVar6;
        }
      }
      pcVar2 = (char *)0x0;
      param_3[2] = puVar13;
      param_3[3] = lVar3;
      *param_3 = param_2;
      param_3[1] = (long)puVar12 - (long)param_2;
      param_3[4] = lVar4 + lVar3;
    }
  }
  return pcVar2;
}

