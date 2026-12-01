// rea decompile_all
// name: FUN_001f716c
// address: 0x1f716c
// body: available
// range: 0x1f716c-0x1f725b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f7198 to 0x4856b4 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f716c(long *param_1)

{
  char cVar1;
  long *__ptr;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 *__ptr_00;
  
  if (*(char *)((long)param_1 + 0xb) == '\0') {
    if (*(char *)((long)param_1 + 10) != '\0') {
      puVar2 = (undefined8 *)*param_1;
      cVar1 = '\0';
      while (cVar1 == '\0') {
        param_1 = (long *)param_1[0x20];
        cVar1 = *(char *)((long)param_1 + 0xb);
      }
      uVar3 = (uint)*(byte *)(param_1 + 1);
      puVar4 = (undefined8 *)*param_1;
      do {
        __ptr = (long *)puVar4[(long)(int)uVar3 + 0x20];
        cVar1 = *(char *)((long)__ptr + 0xb);
        if (cVar1 == '\0') {
          while (cVar1 == '\0') {
            __ptr = (long *)__ptr[0x20];
            cVar1 = *(char *)((long)__ptr + 0xb);
          }
          uVar3 = (uint)*(byte *)(__ptr + 1);
          puVar4 = (undefined8 *)*__ptr;
        }
        FUN_001f7018(cVar1);
        free(__ptr);
        __ptr_00 = puVar4;
        if ((int)(uint)*(byte *)((long)puVar4 + 10) <= (int)uVar3) {
          do {
            uVar3 = (uint)*(byte *)(__ptr_00 + 1);
            puVar4 = (undefined8 *)*__ptr_00;
            FUN_001f7530();
            free(__ptr_00);
            if (puVar4 == puVar2) {
              return;
            }
            __ptr_00 = puVar4;
          } while (*(byte *)((long)puVar4 + 10) <= uVar3);
        }
        uVar3 = uVar3 + 1;
      } while( true );
    }
    FUN_001f7530();
  }
  else {
    FUN_001f7018();
  }
  free(param_1);
  return;
}

