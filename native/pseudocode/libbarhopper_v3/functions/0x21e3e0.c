// rea decompile_all
// name: FUN_0021e3e0
// address: 0x21e3e0
// body: available
// range: 0x21e3e0-0x21e753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021e3e0(undefined1 param_1 [16],double param_2,undefined8 param_3,long param_4,int param_5
                 ,long *param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  uint *puVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined8 local_c8 [2];
  undefined8 local_b8;
  undefined8 local_b0 [2];
  undefined8 local_a0;
  undefined8 local_98 [2];
  undefined8 local_88;
  undefined8 local_80;
  double dStack_78;
  undefined8 local_70;
  double local_68;
  
  uVar8 = FUN_002070ac(param_4 + 0x240,param_6[1] - *param_6);
  if (((uVar8 & 1) != 0) && (*param_6 != param_6[1])) {
    piVar1 = (int *)(*(long *)(param_4 + 0xb0) + (long)param_5 * 8);
    puVar2 = (uint *)(*(long *)(param_4 + 0x228) + (long)param_5 * 0x10);
    lVar14 = 0;
    lVar15 = *(long *)(param_4 + 0x98) + (long)*piVar1 * 0x18;
    lVar9 = *(long *)(param_4 + 0x98) + (long)piVar1[1] * 0x18;
    puVar3 = puVar2 + 2;
    for (uVar13 = 0; uVar13 < (*puVar2 & 0xffffff); uVar13 = uVar13 + 1) {
      puVar11 = puVar3;
      if ((char)puVar2[1] == '\0') {
        puVar11 = *(uint **)puVar3;
      }
      lVar10 = *param_6;
      uVar4 = puVar11[uVar13];
      iVar6 = (int)lVar14;
      lVar16 = (long)iVar6;
      uVar5 = *(uint *)(lVar10 + (long)iVar6 * 4);
      if (uVar4 == uVar5) {
        lVar14 = lVar16 + 1;
        if (lVar14 == param_6[1] - lVar10 >> 2) {
          return;
        }
        lVar16 = *(long *)(param_4 + 0x210) + (long)(int)uVar4 * 0x18;
        lVar10 = *(long *)(param_4 + 0x210) + (long)*(int *)(lVar10 + lVar14 * 4) * 0x18;
        FUN_001faf1c(&local_68,lVar16,lVar10);
        param_2 = local_68;
        if ((*(double *)(param_4 + 0x50) <= local_68) &&
           (uVar8 = FUN_001fbbf4(*(undefined8 *)(param_4 + 0x40),lVar15,lVar9,lVar16,lVar10),
           (uVar8 & 1) == 0)) {
          FUN_00229468(lVar16);
          FUN_001fbb08();
          local_b0[0] = FUN_00229468(lVar10);
          local_a0 = param_3;
          local_c8[0] = FUN_001fbb08();
          local_b8 = param_3;
          local_98[0] = FUN_001fbe44(local_b0,local_c8);
          local_88 = param_3;
          local_80 = FUN_001f4f64(local_98);
          local_70 = param_3;
          local_98[0] = FUN_0021e754(param_4,&local_80,lVar16,lVar10,param_5);
          local_88 = param_3;
          FUN_0021e89c(param_4,local_98,param_7,param_8);
          return;
        }
      }
      else if (iVar6 != 0) {
        lVar12 = *(long *)(param_4 + 0x210);
        iVar6 = *(int *)(param_4 + 0x20c);
        lVar17 = lVar12 + (long)(int)uVar4 * 0x18;
        lVar10 = lVar12 + (long)*(int *)(lVar10 + lVar16 * 4 + -4) * 0x18;
        lVar12 = lVar12 + (long)(int)uVar5 * 0x18;
        if (((int)uVar4 < iVar6) || (*(double *)(param_4 + 0x68) <= 0.0)) {
LAB_0021e568:
          if (((int)uVar4 < iVar6) || (*(char *)(param_4 + 0x38) != '\0')) {
            iVar6 = FUN_0022b650(lVar15,lVar9,lVar17);
            iVar7 = FUN_0022b650(lVar10,lVar12,lVar17);
            if (((iVar6 != iVar7) &&
                (((iVar6 = FUN_0022c5cc(lVar15,lVar9,lVar15,lVar17), 0 < iVar6 &&
                  (iVar6 = FUN_0022c5cc(lVar15,lVar9,lVar17,lVar9), 0 < iVar6)) &&
                 (iVar6 = FUN_0022c5cc(lVar15,lVar9,lVar10,lVar17), 0 < iVar6)))) &&
               (iVar6 = FUN_0022c5cc(lVar15,lVar9,lVar17,lVar12), 0 < iVar6)) goto LAB_0021e624;
          }
        }
        else {
          iVar6 = FUN_0022c69c(lVar17,lVar10,lVar12);
          if (-1 < iVar6) {
            iVar6 = *(int *)(param_4 + 0x20c);
            goto LAB_0021e568;
          }
LAB_0021e624:
          local_80 = FUN_0021e754(param_4,lVar17,lVar10,lVar12,param_5);
          dStack_78 = param_2;
          local_70 = param_3;
          FUN_0021e89c(param_4,&local_80,param_7,param_8);
          uVar13 = uVar13 - 1;
          do {
            puVar11 = puVar3;
            if ((char)puVar2[1] == '\0') {
              puVar11 = *(uint **)puVar3;
            }
            uVar4 = uVar13 + 2;
            uVar13 = uVar13 + 1;
          } while (puVar11[uVar4] != *(uint *)(*param_6 + lVar16 * 4));
        }
      }
    }
  }
  return;
}

