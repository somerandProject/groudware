// rea decompile_all
// name: FUN_00282578
// address: 0x282578
// body: available
// range: 0x282578-0x282747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00282578(undefined8 param_1,long param_2,long param_3,int param_4,int param_5)

{
  long lVar1;
  int iVar2;
  void *__dest;
  long lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 *__src;
  undefined8 *puVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *__dest_00;
  int iVar11;
  int iVar12;
  ulong uVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  long local_80;
  int local_78;
  int local_74;
  int iStack_70;
  char cStack_6c;
  float local_68;
  undefined1 local_64;
  
  local_80 = *(long *)(param_2 + 8);
  uVar10 = *(ulong *)(param_2 + 0x10);
  iStack_70 = (int)((ulong)*(undefined8 *)(param_2 + 0x15) >> 0x18);
  iVar6 = iStack_70;
  cStack_6c = (char)((ulong)*(undefined8 *)(param_2 + 0x15) >> 0x38);
  local_78 = (int)uVar10;
  local_74 = (int)(uVar10 >> 0x20);
  local_68 = (float)*(int *)(param_2 + 0x20);
  local_64 = *(undefined1 *)(param_2 + 0x24);
  local_a8 = *(long *)(param_3 + 8);
  uStack_a0 = *(undefined8 *)(param_3 + 0x18);
  uStack_90 = *(undefined8 *)(param_3 + 0x28);
  local_98 = *(undefined8 *)(param_3 + 0x20);
  local_88 = *(undefined4 *)(param_3 + 0x30);
  if (cStack_6c == '\0') {
    FUN_0028214c(param_1,&local_80,&local_a8);
  }
  else {
    uVar10 = uVar10 & 0xffffffff;
    if (0 < local_78) {
      lVar1 = local_80 + (long)param_4 * 4;
      lVar9 = (long)(int)uStack_90;
      iVar11 = local_74;
      if (param_5 <= local_74) {
        iVar11 = param_5;
      }
      uVar5 = iVar11 - param_4;
      if (uVar10 < 2) {
        uVar10 = 1;
      }
      if ((int)uVar5 < 8) {
        lVar9 = local_a8 + (long)((int)uStack_90 * param_4) * 4;
        iVar11 = 0;
        uVar13 = 0;
        do {
          if (0 < (int)uVar5) {
            __dest = (void *)(lVar9 + (uVar13 & 0xfffffff8) * 4);
            memcpy(__dest,(void *)(lVar1 + (long)iVar11 * 4),(ulong)uVar5 << 2);
            memset((void *)((long)__dest + (ulong)uVar5 * 4),0,
                   -(ulong)(8 - uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)(8 - uVar5) << 2);
          }
          uVar13 = uVar13 + 8;
          iVar11 = iVar11 + iVar6;
        } while (uVar10 * 8 != uVar13);
      }
      else {
        uVar13 = 0;
        lVar3 = local_a8 + (long)((int)uStack_90 * param_4) * 4;
        do {
          iVar8 = 0;
          __dest_00 = (undefined8 *)(lVar3 + (uVar13 & 0x1fffffff) * 0x20);
          puVar7 = (undefined8 *)(lVar1 + (long)(iVar6 * (int)uVar13) * 4);
          iVar2 = param_4 - iVar11;
          uVar14 = uVar5;
          do {
            iVar12 = iVar2;
            __src = puVar7 + 4;
            uVar15 = *puVar7;
            uVar17 = puVar7[3];
            uVar16 = puVar7[2];
            iVar8 = iVar8 + 8;
            iVar2 = iVar12 + 8;
            __dest_00[1] = puVar7[1];
            *__dest_00 = uVar15;
            __dest_00[3] = uVar17;
            __dest_00[2] = uVar16;
            __dest_00 = __dest_00 + lVar9 * 4;
            uVar14 = uVar14 - 8;
            puVar7 = __src;
          } while (iVar8 <= (int)(uVar5 - 8));
          uVar4 = -iVar2;
          if (0 < (int)uVar4) {
            memcpy(__dest_00,__src,(ulong)uVar4 << 2);
            uVar4 = iVar12 + 0x10;
            memset((void *)((long)__dest_00 + (ulong)uVar14 * 4),0,
                   -(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2);
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 != uVar10);
      }
    }
  }
  return;
}

