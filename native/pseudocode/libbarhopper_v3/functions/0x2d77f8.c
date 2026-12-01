// rea decompile_all
// name: FUN_002d77f8
// address: 0x2d77f8
// body: available
// range: 0x2d77f8-0x2d7aa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d77f8(undefined8 param_1,undefined8 param_2,long param_3,uint *param_4,long param_5)

{
  undefined8 *puVar1;
  ulong *puVar2;
  uint *puVar3;
  undefined1 uVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  int iVar17;
  long lVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  uint *puVar21;
  uint uVar22;
  undefined8 uVar23;
  ulong uVar24;
  ulong uVar25;
  
  iVar14 = *(int *)(param_5 + 0x50);
  lVar11 = (long)*(int *)(param_5 + 0x78);
  iVar12 = *(int *)(param_5 + 0x68);
  lVar13 = (long)*(int *)(param_5 + 0x70);
  if (*(int *)(param_5 + 0x48) <= *(int *)(param_5 + 0x4c)) {
    iVar14 = 4;
  }
  iVar5 = *(int *)(param_5 + 0x48) * 4;
  uVar22 = (iVar5 + iVar14) - 4;
  if ((int)uVar22 < 0x10) {
    if ((int)uVar22 < 4) {
      if (0 < iVar12) {
        if ((int)uVar22 < 1) {
          uVar22 = 0;
          do {
            Hint_Prefetch(param_4,2,0,0);
            iVar12 = iVar12 + -1;
            *param_4 = uVar22 ^ 0x80808080;
            Hint_Prefetch(param_4 + 2,2,0,0);
            *(ulong *)(param_4 + 3) = CONCAT44(uVar22,uVar22) ^ 0x8080808080808080;
            *(ulong *)(param_4 + 1) = CONCAT44(uVar22,uVar22) ^ 0x8080808080808080;
            param_4 = (uint *)((long)param_4 + lVar11);
            uVar22 = uVar22 ^ 0x80808080;
          } while (iVar12 != 0);
        }
        else {
          lVar16 = 0;
          iVar17 = 0;
          uVar24 = 0;
          puVar19 = (undefined1 *)(param_3 + (int)uVar22 + -1);
          do {
            uVar7 = (ulong)((iVar14 + iVar5) - 4);
            puVar20 = puVar19;
            do {
              uVar4 = *puVar20;
              uVar23 = NEON_shl(uVar24,8);
              uVar7 = uVar7 - 1;
              uVar24 = CONCAT71((int7)((ulong)uVar23 >> 8),uVar4);
              puVar20 = puVar20 + -1;
            } while (uVar7 != 0);
            iVar17 = iVar17 + 1;
            uVar22 = CONCAT13((char)((ulong)uVar23 >> 0x18),
                              CONCAT12((char)((ulong)uVar23 >> 0x10),
                                       CONCAT11((char)((ulong)uVar23 >> 8),uVar4)));
            uVar24 = CONCAT17((char)((ulong)uVar23 >> 0x38),
                              CONCAT16((char)((ulong)uVar23 >> 0x30),
                                       CONCAT15((char)((ulong)uVar23 >> 0x28),
                                                CONCAT14((char)((ulong)uVar23 >> 0x20),uVar22)))) ^
                     0x8080808080808080;
            puVar21 = (uint *)((long)param_4 + lVar16);
            lVar16 = lVar16 + lVar11;
            puVar19 = puVar19 + lVar13;
            Hint_Prefetch(puVar21,2,0,0);
            *puVar21 = uVar22 ^ 0x80808080;
            Hint_Prefetch(puVar21 + 2,2,0,0);
            *(ulong *)(puVar21 + 3) = CONCAT44(uVar22,uVar22) ^ 0x8080808080808080;
            *(ulong *)(puVar21 + 1) = CONCAT44(uVar22,uVar22) ^ 0x8080808080808080;
          } while (iVar17 != iVar12);
        }
      }
    }
    else if (0 < iVar12) {
      lVar16 = param_3 + (ulong)uVar22;
      lVar15 = 0;
      lVar18 = 0;
      iVar14 = 0;
      uVar24 = 0;
      puVar21 = param_4;
      do {
        lVar8 = 0;
        do {
          lVar9 = lVar8;
          uVar10 = *(uint *)(param_3 + lVar9) ^ 0x80808080;
          uVar24 = CONCAT17((char)(uVar24 >> 0x38),
                            CONCAT16((char)(uVar24 >> 0x30),
                                     CONCAT15((char)(uVar24 >> 0x28),
                                              CONCAT14((char)(uVar24 >> 0x20),
                                                       *(uint *)(param_3 + lVar9))))) ^
                   0x8080808080808080;
          lVar8 = lVar9 + 4;
          Hint_Prefetch((uint *)((long)puVar21 + lVar9),2,0,0);
          *(uint *)((long)puVar21 + lVar9) = uVar10;
        } while (lVar9 + 8U <= (ulong)uVar22);
        if ((int)lVar8 < (int)uVar22) {
          puVar3 = (uint *)((long)puVar21 + lVar8);
          lVar8 = lVar9 + 8;
          Hint_Prefetch(puVar3,2,0,0);
          uVar7 = NEON_sshl(CONCAT44((int)(uVar24 >> 0x20),*(undefined4 *)(lVar16 + -4 + lVar15)),
                            (long)(int)(uVar22 * 8 | 0xffffffe0));
          uVar10 = (uint)uVar7 ^ 0x80808080;
          uVar24 = uVar7 ^ 0x8080808080808080;
          *puVar3 = (uint)uVar7 ^ 0x80808080;
        }
        iVar14 = iVar14 + 1;
        puVar1 = (undefined8 *)((long)param_4 + (int)lVar8 + lVar18);
        lVar18 = lVar18 + lVar11;
        lVar15 = lVar15 + lVar13;
        puVar21 = (uint *)((long)puVar21 + lVar11);
        param_3 = param_3 + lVar13;
        Hint_Prefetch(puVar1,2,0,0);
        Hint_Prefetch((long)puVar1 + 0xc,2,0,0);
        puVar1[1] = CONCAT44(uVar10,uVar10);
        *puVar1 = CONCAT44(uVar10,uVar10);
      } while (iVar14 != iVar12);
    }
  }
  else if (0 < iVar12) {
    lVar16 = param_3 + (ulong)uVar22;
    lVar15 = 0;
    lVar18 = 0;
    iVar14 = 0;
    uVar24 = 0;
    puVar21 = param_4;
    do {
      uVar7 = 0;
      do {
        uVar6 = uVar7;
        uVar25 = *(ulong *)(param_3 + uVar6);
        puVar2 = (ulong *)((long)puVar21 + uVar6);
        uVar7 = uVar6 + 0x10;
        Hint_Prefetch(puVar2,2,0,0);
        puVar2[1] = ((ulong *)(param_3 + uVar6))[1] ^ 0x8080808080808080;
        *puVar2 = uVar25 ^ 0x8080808080808080;
      } while (uVar6 + 0x20 <= (ulong)uVar22);
      if ((int)(uVar6 + 0x18) <= (int)uVar22) {
        Hint_Prefetch((ulong *)((long)puVar21 + uVar7),2,0,0);
        uVar24 = *(ulong *)(param_3 + uVar7) ^ 0x8080808080808080;
        *(ulong *)((long)puVar21 + uVar7) = uVar24;
        uVar7 = uVar6 + 0x18 & 0xffffffff;
      }
      iVar5 = (int)uVar7;
      if (iVar5 < (int)uVar22) {
        puVar2 = (ulong *)((long)param_4 + iVar5 + lVar18);
        iVar5 = iVar5 + 8;
        Hint_Prefetch(puVar2,2,0,0);
        uVar24 = NEON_sshl(*(undefined8 *)(lVar16 + -8 + lVar15),
                           (long)(int)(uVar22 * 8 | 0xffffffc0));
        uVar24 = uVar24 ^ 0x8080808080808080;
        *puVar2 = uVar24;
      }
      iVar14 = iVar14 + 1;
      puVar2 = (ulong *)((long)param_4 + iVar5 + lVar18);
      lVar18 = lVar18 + lVar11;
      lVar15 = lVar15 + lVar13;
      puVar21 = (uint *)((long)puVar21 + lVar11);
      param_3 = param_3 + lVar13;
      Hint_Prefetch(puVar2,2,0,0);
      Hint_Prefetch(puVar2 + 1,2,0,0);
      *puVar2 = uVar24;
      puVar2[1] = uVar24;
    } while (iVar14 != iVar12);
  }
  return;
}

