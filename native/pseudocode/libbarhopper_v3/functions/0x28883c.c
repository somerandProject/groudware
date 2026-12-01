// rea decompile_all
// name: FUN_0028883c
// address: 0x28883c
// body: available
// range: 0x28883c-0x28899b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028883c(long param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  ulong uVar5;
  size_t __n;
  long lVar6;
  
  uVar5 = (ulong)(*(char *)((long)param_3 + 0x26) != '\0');
  iVar1 = *(int *)(param_1 + uVar5 * 0x28 + 0x34);
  iVar2 = *(int *)(param_1 + uVar5 * 0x38 + 0xbc);
  lVar6 = (long)iVar2;
  __n = (long)iVar1 * 4;
  if (*param_3 != 0) {
    pvVar3 = (void *)FUN_003d774c(param_2,lVar6 << 2);
    memcpy(pvVar3,(void *)*param_3,__n);
    memset((void *)((long)pvVar3 + __n),0,
           -(ulong)((uint)(iVar2 - iVar1) >> 0x1f) & 0xfffffffc00000000 |
           (ulong)(uint)(iVar2 - iVar1) << 2);
    *param_3 = (long)pvVar3;
  }
  if (*(char *)((long)param_3 + 0x27) != '\0') {
    if (param_3[1] != 0) {
      pvVar3 = (void *)FUN_003d774c(param_2,lVar6 << 2);
      if (*(char *)((long)param_3 + 0x27) == '\0') {
        pvVar4 = (void *)0x0;
      }
      else {
        pvVar4 = (void *)param_3[1];
      }
      memcpy(pvVar3,pvVar4,__n);
      memset((void *)((long)pvVar3 + __n),0,
             -(ulong)((uint)(iVar2 - iVar1) >> 0x1f) & 0xfffffffc00000000 |
             (ulong)(uint)(iVar2 - iVar1) << 2);
      if (*(char *)((long)param_3 + 0x27) != '\x01') {
        *(undefined1 *)((long)param_3 + 0x27) = 1;
      }
      param_3[1] = (long)pvVar3;
    }
    if (param_3[3] != 0) {
      pvVar3 = (void *)FUN_003d774c(param_2,lVar6 << 2);
      if (*(char *)((long)param_3 + 0x27) == '\0') {
        pvVar4 = (void *)0x0;
      }
      else {
        pvVar4 = (void *)param_3[3];
      }
      memcpy(pvVar3,pvVar4,__n);
      memset((void *)((long)pvVar3 + __n),0,
             -(ulong)((uint)(iVar2 - iVar1) >> 0x1f) & 0xfffffffc00000000 |
             (ulong)(uint)(iVar2 - iVar1) << 2);
      if (*(char *)((long)param_3 + 0x27) != '\x01') {
        *(undefined1 *)((long)param_3 + 0x27) = 1;
      }
      param_3[3] = (long)pvVar3;
    }
  }
  return;
}

