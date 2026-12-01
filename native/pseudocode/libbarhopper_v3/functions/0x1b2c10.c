// rea decompile_all
// name: FUN_001b2c10
// address: 0x1b2c10
// body: available
// range: 0x1b2c10-0x1b2e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_001b2c10(long param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  
  if (((*(uint *)(param_1 + 0x10) ^ 0xffffffff) & 0xc003) == 0) {
    lVar4 = FUN_001b3844(*(undefined8 *)(param_1 + 0x58));
    lVar5 = FUN_001b3844(*(undefined8 *)(param_1 + 0x60));
    lVar4 = lVar4 + lVar5 + ((LZCOUNT((long)*(int *)(param_1 + 200) | 1) ^ 0x3fU) * 9 + 0x49 >> 6) +
            ((LZCOUNT((long)*(int *)(param_1 + 0xcc) | 1) ^ 0x3fU) * 9 + 0x49 >> 6) + 4;
  }
  else {
    lVar4 = FUN_001b2b38(param_1);
  }
  lVar4 = lVar4 + *(int *)(param_1 + 0x20);
  puVar1 = (undefined8 *)0x0;
  if (*(long *)(param_1 + 0x28) != 0) {
    puVar1 = (undefined8 *)(*(long *)(param_1 + 0x28) + 8);
  }
  for (lVar5 = (long)*(int *)(param_1 + 0x20) << 3; lVar5 != 0; lVar5 = lVar5 + -8) {
    lVar6 = FUN_001b2e78(*puVar1);
    lVar4 = lVar6 + lVar4;
    puVar1 = puVar1 + 1;
  }
  lVar4 = lVar4 + *(int *)(param_1 + 0x38);
  puVar1 = (undefined8 *)0x0;
  if (*(long *)(param_1 + 0x40) != 0) {
    puVar1 = (undefined8 *)(*(long *)(param_1 + 0x40) + 8);
  }
  for (lVar5 = (long)*(int *)(param_1 + 0x38) << 3; lVar5 != 0; lVar5 = lVar5 + -8) {
    lVar6 = FUN_001b2e78(*puVar1);
    lVar4 = lVar6 + lVar4;
    puVar1 = puVar1 + 1;
  }
  lVar5 = FUN_0044df10(param_1 + 0x48);
  uVar2 = *(uint *)(param_1 + 0x10);
  lVar4 = lVar5 + lVar4 + (ulong)*(uint *)(param_1 + 0x48) * 2;
  if ((uVar2 & 0xfc) != 0) {
    if ((uVar2 >> 2 & 1) != 0) {
      FUN_001b3844(*(undefined8 *)(param_1 + 0x68));
      FUN_001b380c();
    }
    if ((uVar2 >> 3 & 1) != 0) {
      FUN_001b3844(*(undefined8 *)(param_1 + 0x70));
      FUN_001b380c();
    }
    if ((uVar2 >> 4 & 1) != 0) {
      FUN_001b2e78(*(undefined8 *)(param_1 + 0x78));
      FUN_001b380c();
    }
    if ((uVar2 >> 5 & 1) != 0) {
      FUN_001b2e78(*(undefined8 *)(param_1 + 0x80));
      FUN_001b380c();
    }
    if ((uVar2 >> 6 & 1) != 0) {
      FUN_001b2e78(*(undefined8 *)(param_1 + 0x88));
      FUN_001b380c();
    }
    if ((uVar2 >> 7 & 1) != 0) {
      FUN_001b2e78(*(undefined8 *)(param_1 + 0x90));
      FUN_001b380c();
    }
  }
  if ((uVar2 & 0x3f00) != 0) {
    if ((uVar2 >> 8 & 1) != 0) {
      FUN_001b2e78(*(undefined8 *)(param_1 + 0x98));
      FUN_001b380c();
    }
    if ((uVar2 >> 9 & 1) != 0) {
      FUN_001b2e78(*(undefined8 *)(param_1 + 0xa0));
      FUN_001b380c();
    }
    if ((uVar2 >> 10 & 1) != 0) {
      FUN_001b2e78(*(undefined8 *)(param_1 + 0xa8));
      FUN_001b380c();
    }
    if ((uVar2 >> 0xb & 1) != 0) {
      lVar5 = FUN_001b2e78(*(undefined8 *)(param_1 + 0xb0));
      lVar4 = lVar4 + lVar5 + 2;
    }
    if ((uVar2 >> 0xc & 1) != 0) {
      lVar5 = FUN_001b2e78(*(undefined8 *)(param_1 + 0xb8));
      lVar4 = lVar4 + lVar5 + 2;
    }
    if ((uVar2 >> 0xd & 1) != 0) {
      lVar5 = FUN_001b2e78(*(undefined8 *)(param_1 + 0xc0));
      lVar4 = lVar4 + lVar5 + 2;
    }
  }
  if ((uVar2 & 0x30000) != 0) {
    if ((uVar2 & 0x10000) != 0) {
      lVar4 = lVar4 + 10;
    }
    if ((uVar2 & 0x20000) != 0) {
      lVar4 = lVar4 + 3;
    }
  }
  if ((*(ulong *)(param_1 + 8) & 1) != 0) {
    uVar7 = *(ulong *)(param_1 + 8) & 0xfffffffffffffffc;
    bVar3 = *(byte *)(uVar7 + 8);
    if ((bVar3 & 1) == 0) {
      uVar7 = (ulong)(bVar3 >> 1);
    }
    else {
      uVar7 = *(ulong *)(uVar7 + 0x10);
    }
    lVar4 = uVar7 + lVar4;
  }
  *(int *)(param_1 + 0x14) = (int)lVar4;
  return lVar4;
}

