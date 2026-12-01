// rea decompile_all
// name: FUN_0022eca0
// address: 0x22eca0
// body: available
// range: 0x22eca0-0x22eefb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022eca0(int *param_1,long *param_2)

{
  int iVar1;
  ulong *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  ulong *puVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  long local_88;
  long lStack_80;
  long local_78;
  undefined1 auStack_70 [32];
  
  if ((param_1[2] < 0x1e) || (1 < param_1[3])) {
    puVar2 = (ulong *)param_2[1];
    for (puVar7 = (ulong *)*param_2; puVar2 != puVar7; puVar7 = puVar7 + 1) {
      uVar6 = (*puVar7 & 0xaaaaaaaaaaaaaaaa) >> 1 | (*puVar7 & 0x5555555555555555) << 1;
      uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
      uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
      uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
      iVar9 = 0x1e - ((uint)LZCOUNT(uVar6 >> 0x20 | uVar6 << 0x20) >> 1);
      iVar4 = param_1[2];
      if (iVar9 <= param_1[2]) {
        iVar4 = iVar9;
      }
      iVar4 = FUN_0022e828(param_1,iVar4);
      if (iVar4 != iVar9) {
        uVar6 = 1L << ((ulong)(iVar4 * -2 + 0x3c) & 0x3f);
        *puVar7 = *puVar7 & -uVar6 | uVar6;
      }
    }
  }
  FUN_001f9e7c(param_2);
  if (0 < param_1[1] || 1 < param_1[3]) {
    FUN_001f9fdc(param_2,param_1[1],param_1[3],param_1 + 6);
    FUN_001bc3a4(param_2,param_1 + 6);
  }
  lVar8 = (param_2[1] - *param_2 >> 3) - (long)*param_1;
  if ((0 < lVar8) && (uVar6 = FUN_0022eefc(param_1,param_2), (uVar6 & 1) == 0)) {
    local_88 = *param_2;
    lStack_80 = param_2[1];
    if ((ulong)((lStack_80 - local_88 >> 3) * lVar8) < 0x2711) {
      while ((ulong)(long)*param_1 < (ulong)(lStack_80 - local_88 >> 3)) {
        lVar8 = 0;
        iVar4 = -1;
        iVar9 = -1;
        for (uVar10 = 1; uVar10 < (ulong)(lStack_80 - local_88 >> 3); uVar10 = uVar10 + 1) {
          uVar5 = FUN_00231638(local_88 + lVar8,*(undefined8 *)(local_88 + uVar10 * 8));
          uVar6 = FUN_0022e828(param_1,uVar5);
          local_88 = *param_2;
          lStack_80 = param_2[1];
          iVar1 = (int)uVar10 + -1;
          iVar3 = (int)uVar6;
          if ((int)uVar6 <= iVar4) {
            iVar1 = iVar9;
            iVar3 = iVar4;
          }
          iVar4 = iVar3;
          lVar8 = lVar8 + 8;
          iVar9 = iVar1;
        }
        if (iVar4 < param_1[1]) {
          return;
        }
        uVar10 = 1L << ((ulong)(iVar4 * -2 + 0x3c) & 0x3f);
        uVar10 = *(ulong *)(local_88 + (long)iVar9 * 8) & -uVar10 | uVar10;
        do {
          uVar6 = FUN_0022f148(uVar6,param_2,uVar10);
          if (iVar4 <= param_1[1]) break;
          iVar4 = iVar4 - param_1[3];
          uVar6 = 1L << ((ulong)(iVar4 * -2 + 0x3c) & 0x3f);
          uVar10 = uVar10 & -uVar6 | uVar6;
          uVar6 = FUN_0022f0ac(param_1,param_2,uVar10);
        } while ((uVar6 & 1) != 0);
        local_88 = *param_2;
        lStack_80 = param_2[1];
      }
    }
    else {
      local_78 = param_2[2];
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      FUN_001f9cec(auStack_70,&local_88);
      FUN_0022ec74(param_1,auStack_70,param_2);
      FUN_001f9d30(auStack_70);
      FUN_001ab3e8(&local_88);
    }
  }
  return;
}

