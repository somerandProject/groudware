// rea decompile_all
// name: FUN_0023f7bc
// address: 0x23f7bc
// body: available
// range: 0x23f7bc-0x23fa53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023f7bc(ulong *param_1)

{
  ulong *puVar1;
  void *__ptr;
  char cVar2;
  byte bVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 auStack_60 [24];
  undefined8 local_48;
  
  uVar7 = param_1[3];
  if (uVar7 == 0) {
    uVar7 = 1;
  }
  else {
    if ((8 < uVar7) && (param_1[2] << 5 <= uVar7 * 0x19)) {
      FUN_00455f34(*param_1,param_1[3]);
      puVar1 = param_1 + 4;
      for (uVar7 = 0; uVar7 != param_1[3]; uVar7 = uVar7 + 1) {
        if (*(char *)(*param_1 + uVar7) == -2) {
          uVar6 = FUN_0023fab4(auStack_60 + 0x28,param_1[1] + uVar7 * 0x20);
          lVar5 = FUN_00455eec(*param_1,uVar6,param_1[3]);
          uVar10 = *param_1;
          uVar8 = param_1[3];
          uVar9 = (uVar10 >> 0xc ^ uVar6 >> 7) & uVar8;
          if (((lVar5 - uVar9 ^ uVar7 - uVar9) & uVar8) < 8) {
            bVar3 = (byte)uVar6 & 0x7f;
            *(byte *)(uVar10 + uVar7) = bVar3;
            *(byte *)(uVar10 + (uVar8 & uVar7 - 7) + (uVar8 & 7)) = bVar3;
          }
          else {
            bVar3 = (byte)uVar6 & 0x7f;
            cVar2 = *(char *)(uVar10 + lVar5);
            *(byte *)(uVar10 + lVar5) = bVar3;
            *(byte *)(uVar10 + (lVar5 - 7U & uVar8) + (uVar8 & 7)) = bVar3;
            uVar6 = param_1[1];
            if (cVar2 == -0x80) {
              FUN_0023fb0c(puVar1,uVar6 + lVar5 * 0x20,uVar6 + uVar7 * 0x20);
              uVar10 = param_1[3];
              uVar6 = *param_1;
              *(undefined1 *)(uVar6 + uVar7) = 0x80;
              *(undefined1 *)(uVar6 + (uVar10 & uVar7 - 7) + (uVar10 & 7)) = 0x80;
            }
            else {
              FUN_0023fb0c(puVar1,auStack_60,uVar6 + uVar7 * 0x20);
              FUN_0023fb0c(puVar1,param_1[1] + uVar7 * 0x20,param_1[1] + lVar5 * 0x20);
              FUN_0023fb0c(puVar1,param_1[1] + lVar5 * 0x20,auStack_60);
              uVar7 = uVar7 - 1;
            }
          }
        }
      }
      FUN_0020b424(param_1);
      return;
    }
    uVar7 = uVar7 << 1 | 1;
  }
  __ptr = (void *)*param_1;
  uVar6 = param_1[1];
  uVar10 = param_1[3];
  param_1[3] = uVar7;
  FUN_0023fa54();
  for (uVar7 = 0; uVar10 != uVar7; uVar7 = uVar7 + 1) {
    if (-1 < *(char *)((long)__ptr + uVar7)) {
      local_48 = param_1 + 4;
      uVar4 = FUN_0023fab4(&local_48,uVar6);
      lVar5 = FUN_00455eec(*param_1,uVar4,param_1[3]);
      uVar9 = param_1[3];
      uVar8 = *param_1;
      bVar3 = (byte)uVar4 & 0x7f;
      *(byte *)(uVar8 + lVar5) = bVar3;
      *(byte *)(uVar8 + (lVar5 - 7U & uVar9) + (uVar9 & 7)) = bVar3;
      FUN_0023fb0c(param_1 + 4,param_1[1] + lVar5 * 0x20,uVar6);
    }
    uVar6 = uVar6 + 0x20;
  }
  if (uVar10 != 0) {
    free(__ptr);
  }
  return;
}

