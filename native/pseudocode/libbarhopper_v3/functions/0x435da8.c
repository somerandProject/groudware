// rea decompile_all
// name: FUN_00435da8
// address: 0x435da8
// body: available
// range: 0x435da8-0x435ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00435da8(long *param_1,long param_2)

{
  void *__s1;
  ulong uVar1;
  size_t __n;
  byte bVar2;
  ulong uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  void *__s2;
  long *plVar8;
  
  puVar5 = (undefined8 *)FUN_004855e0(0x50);
  FUN_00485d68(puVar5 + 4,param_2);
  FUN_00485d68(puVar5 + 7,param_2 + 0x18);
  plVar7 = param_1 + 1;
  plVar8 = (long *)*plVar7;
  if (plVar8 != (long *)0x0) {
    uVar3 = (ulong)(*(byte *)(puVar5 + 4) >> 1);
    __s1 = (void *)((long)puVar5 + 0x21);
    if ((*(byte *)(puVar5 + 4) & 1) != 0) {
      uVar3 = puVar5[5];
      __s1 = (void *)puVar5[6];
    }
    do {
      bVar2 = *(byte *)(plVar8 + 4);
      uVar1 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar1 = plVar8[5];
      }
      __n = uVar1;
      if (uVar3 <= uVar1) {
        __n = uVar3;
      }
      if (__n == 0) {
LAB_00435e60:
        if (uVar3 < uVar1) goto LAB_00435e68;
LAB_00435e10:
        plVar7 = (long *)plVar8[1];
        if (plVar7 == (long *)0x0) {
          plVar7 = plVar8 + 1;
          goto LAB_00435e84;
        }
      }
      else {
        __s2 = (void *)plVar8[6];
        if ((bVar2 & 1) == 0) {
          __s2 = (void *)((long)plVar8 + 0x21);
        }
        iVar4 = memcmp(__s1,__s2,__n);
        if (iVar4 == 0) goto LAB_00435e60;
        if (-1 < iVar4) goto LAB_00435e10;
LAB_00435e68:
        plVar7 = (long *)*plVar8;
        if (plVar7 == (long *)0x0) goto code_r0x00435e70;
      }
      plVar8 = plVar7;
    } while( true );
  }
  plVar8 = plVar7;
LAB_00435e84:
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = plVar8;
  *plVar7 = (long)puVar5;
  if (*(long *)*param_1 == 0) {
    puVar6 = puVar5;
  }
  else {
    *param_1 = *(long *)*param_1;
    puVar6 = (undefined8 *)*plVar7;
  }
  FUN_001c852c(param_1[1],puVar6);
  param_1[2] = param_1[2] + 1;
  return puVar5;
code_r0x00435e70:
  plVar7 = plVar8;
  goto LAB_00435e84;
}

