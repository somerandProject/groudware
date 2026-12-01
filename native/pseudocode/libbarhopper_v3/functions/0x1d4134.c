// rea decompile_all
// name: FUN_001d4134
// address: 0x1d4134
// body: available
// range: 0x1d4134-0x1d444b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001d4134(int *param_1)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  int iVar10;
  int *piVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  int iVar18;
  float fVar19;
  long local_d0;
  long lStack_c8;
  undefined8 local_c0;
  long local_b8;
  long lStack_b0;
  long local_68 [2];
  int *local_58;
  
  if (DAT_004a58f8 == 0) {
    local_d0 = 0x10;
    FUN_001d484c(&local_b8,&local_d0);
    local_68[0] = 0;
    local_68[1] = 0;
    local_58 = (int *)0x0;
    FUN_001b12d4(local_68,8);
    for (uVar16 = 0; uVar16 != 0xae3; uVar16 = uVar16 + 1) {
      uVar13 = (&DAT_0013d3f8)[uVar16];
      uVar14 = uVar13 & 1;
      for (lVar12 = 0; lVar12 != 8; lVar12 = lVar12 + 1) {
        fVar19 = 0.0;
        for (; (uVar13 & 1) == uVar14; uVar13 = (int)uVar13 >> 1) {
          fVar19 = fVar19 + 1.0;
        }
        *(char *)((local_68[0] - lVar12) + 7) = (char)(int)((fVar19 / 17.0) * 255.0 + 0.5);
        uVar14 = uVar13 & 1;
      }
      FUN_001d4950(&local_b8,local_68[0],uVar16 & 0xffffffff);
    }
    DAT_004a58f8 = FUN_001d4ad0(&local_b8);
    FUN_001ab3e8(local_68);
    FUN_001d492c(&local_b8);
  }
  local_d0 = 0;
  lStack_c8 = 0;
  local_c0 = 0;
  FUN_001bdad0(&local_d0,8);
  iVar18 = 0;
  fVar19 = (float)(param_1[1] + *param_1 + param_1[2] + param_1[3] + param_1[4] + param_1[5] +
                   param_1[6] + param_1[7]);
  uVar16 = 0;
  for (iVar10 = 0; iVar10 != 0x11; iVar10 = iVar10 + 1) {
    piVar11 = param_1 + uVar16;
    bVar9 = (float)(*piVar11 + iVar18) <= fVar19 / 34.0 + (fVar19 * (float)iVar10) / 17.0;
    uVar16 = (ulong)((int)uVar16 + (uint)bVar9);
    if (bVar9) {
      iVar18 = *piVar11 + iVar18;
    }
    piVar11 = (int *)FUN_001ca550(&local_d0,uVar16);
    *piVar11 = *piVar11 + 1;
  }
  uVar17 = 0;
  uVar16 = 0;
  uVar15 = lStack_c8 - local_d0;
  uVar2 = uVar15;
  if ((long)uVar15 < 0) {
    uVar2 = 0xffffffffffffffff;
  }
  if (0 < (long)uVar2) {
    uVar2 = 1;
  }
  uVar1 = local_d0 - lStack_c8;
  if (local_d0 - lStack_c8 <= (long)uVar15) {
    uVar1 = uVar15;
  }
  for (; uVar16 != uVar2 * (uVar1 >> 2); uVar16 = uVar16 + 1) {
    uVar13 = *(uint *)(local_d0 + uVar16 * 4);
    for (uVar13 = uVar13 & ((int)uVar13 >> 0x1f ^ 0xffffffffU); uVar13 != 0; uVar13 = uVar13 - 1) {
      uVar17 = (uVar16 & 1 | uVar17 << 1) ^ 1;
    }
  }
  iVar10 = FUN_001d405c(uVar17 & 0xffffffff);
  if (iVar10 == -1) {
    iVar10 = *param_1;
    iVar5 = param_1[1];
    iVar18 = param_1[2];
    iVar6 = param_1[3];
    iVar3 = param_1[4];
    iVar7 = param_1[5];
    iVar4 = param_1[6];
    iVar8 = param_1[7];
    FUN_001bb598(&local_b8,8);
    for (uVar16 = 0; uVar16 < (ulong)(lStack_b0 - local_b8); uVar16 = uVar16 + 1) {
      fVar19 = (float)NEON_fminnm(((float)param_1[uVar16] /
                                  (float)(iVar5 + iVar10 + iVar18 + iVar6 + iVar3 + iVar7 + iVar4 +
                                         iVar8)) * 255.0 + 0.5,0x42fe0000);
      *(char *)(local_b8 + uVar16) = (char)(int)fVar19;
    }
    FUN_001d44d8(local_68,DAT_004a58f8,local_b8,0x7fffffff,0x7fffffff);
    uVar17 = (ulong)(uint)(&DAT_0013d3f8)[*local_58];
    FUN_001ab3e8(&local_b8);
  }
  FUN_001ab3e8(&local_d0);
  return uVar17 & 0xffffffff;
}

