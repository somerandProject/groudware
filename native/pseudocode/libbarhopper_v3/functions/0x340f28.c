// rea decompile_all
// name: FUN_00340f28
// address: 0x340f28
// body: available
// range: 0x340f28-0x34119f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00340f28(long param_1)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  ulong *puVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  byte local_30;
  char local_2f [15];
  void *local_20;
  undefined1 auStack_18 [8];
  
  if ((DAT_004ae010 & 1) == 0) {
    iVar3 = FUN_00488f74(&DAT_004ae010);
    if (iVar3 != 0) {
      local_30 = 0x18;
      builtin_strncpy(local_2f + 8,"ndom",5);
      builtin_strncpy(local_2f,"/dev/ura",8);
      FUN_004856c4(auStack_18,&local_30);
      if ((local_30 & 1) != 0) {
        free(local_20);
      }
      puVar4 = (ulong *)FUN_004855e0(0x9c8);
      uVar6 = FUN_004857b8(auStack_18);
      uVar6 = uVar6 & 0xffffffff;
      lVar5 = 1;
      *puVar4 = uVar6;
      do {
        uVar6 = lVar5 + (uVar6 ^ uVar6 >> 0x3e) * 0x5851f42d4c957f2d;
        puVar4[lVar5] = uVar6;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 0x138);
      puVar4[0x138] = 0;
      FUN_00485794(auStack_18);
      DAT_004ae008 = puVar4;
      FUN_004890d0(&DAT_004ae010);
    }
  }
  puVar4 = DAT_004ae008;
  puVar1 = *(undefined8 **)(param_1 + 0x20);
  iVar3 = **(int **)(param_1 + 0x28);
  uVar6 = (ulong)iVar3;
  iVar2 = (*(int **)(param_1 + 0x28))[1];
  uVar7 = (ulong)iVar2;
  if (iVar2 == 0 && iVar3 == 0) {
    uVar6 = DAT_004ae008[0x138];
    uVar7 = (uVar6 + 1) % 0x138;
    DAT_004ae008[uVar6] =
         (DAT_004ae008[uVar7] & 1) * -0x4afd90a55699e617 ^ DAT_004ae008[(uVar6 + 0x9c) % 0x138] ^
         (DAT_004ae008[uVar7] & 0x7ffffffe | DAT_004ae008[uVar6] & 0xffffffff80000000) >> 1;
    uVar8 = (ulong)(((int)uVar7 + 1U) % 0x138);
    uVar6 = puVar4[puVar4[0x138]];
    puVar4[0x138] = uVar7;
    puVar4[uVar7] =
         (puVar4[uVar8] & 1) * -0x4afd90a55699e617 ^ puVar4[((int)uVar7 + 0x9cU) % 0x138] ^
         (puVar4[uVar8] & 0x7ffffffe | puVar4[uVar7] & 0xffffffff80000000) >> 1;
    uVar6 = uVar6 >> 0x1d & 0x5555555555555555 ^ uVar6;
    uVar6 = (uVar6 & 0x38eb3ffff6d3) << 0x11 ^ uVar6;
    uVar6 = (uVar6 & 0x7ffbf77) << 0x25 ^ uVar6;
    uVar7 = puVar4[puVar4[0x138]] >> 0x1d & 0x5555555555555555 ^ puVar4[puVar4[0x138]];
    puVar4[0x138] = uVar8;
    uVar7 = (uVar7 & 0x38eb3ffff6d3) << 0x11 ^ uVar7;
    uVar7 = (uVar7 & 0x7ffbf77) << 0x25 ^ uVar7;
    uVar6 = uVar6 ^ uVar6 >> 0x2b;
    uVar7 = uVar7 ^ uVar7 >> 0x2b;
  }
  *puVar1 = 0;
  *(int *)(puVar1 + 1) = (int)uVar7;
  *(int *)((long)puVar1 + 0xc) = (int)(uVar7 >> 0x20);
  *(int *)(puVar1 + 2) = (int)uVar6;
  *(int *)((long)puVar1 + 0x14) = (int)(uVar6 >> 0x20);
  return;
}

