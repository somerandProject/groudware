// rea decompile_all
// name: FUN_0048bc1c
// address: 0x48bc1c
// body: available
// range: 0x48bc1c-0x48c0f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0048bc1c(undefined1 param_1 [16],undefined1 param_2 [16])

{
  ulong uVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined1 auVar18 [16];
  
  uVar11 = param_2._8_8_;
  uVar5 = param_2._0_8_;
  uVar7 = param_1._8_8_;
  uVar9 = param_1._0_8_;
  uVar8 = uVar7 & 0x7fffffffffffffff;
  uVar17 = (uVar8 - 1) + (ulong)(uVar9 != 0);
  uVar6 = uVar11 & 0x7fffffffffffffff;
  bVar2 = uVar9 == 0;
  if (uVar17 != 0x7ffeffffffffffff) {
    bVar2 = 0x7ffeffffffffffff < uVar17;
  }
  uVar17 = (uVar6 - 1) + (ulong)(uVar5 != 0);
  if (bVar2) {
LAB_0048bd94:
    bVar2 = uVar9 == 0;
    if (uVar8 != 0x7fff000000000000) {
      bVar2 = uVar8 < 0x7fff000000000000;
    }
    if (!bVar2) {
      uVar17 = uVar9;
      uVar13 = uVar7 | 0x800000000000;
      goto LAB_0048c0c0;
    }
    bVar2 = uVar5 == 0;
    if (uVar6 != 0x7fff000000000000) {
      bVar2 = uVar6 < 0x7fff000000000000;
    }
    uVar17 = uVar5;
    if (!bVar2) {
      uVar13 = uVar11 | 0x800000000000;
      goto LAB_0048c0c0;
    }
    if (uVar9 == 0 && uVar8 == 0x7fff000000000000) {
      if (uVar5 == uVar9 && (uVar11 ^ uVar7) == 0x8000000000000000) {
        uVar7 = 0x7fff800000000000;
        uVar9 = 0;
      }
      uVar17 = uVar9;
      uVar13 = uVar7;
      goto LAB_0048c0c0;
    }
    uVar13 = uVar11;
    if (uVar5 == 0 && uVar6 == 0x7fff000000000000) goto LAB_0048c0c0;
    if (uVar9 == 0 && uVar8 == 0) {
      if (uVar5 == 0 && uVar6 == 0) {
        uVar17 = uVar5 & uVar9;
        uVar13 = uVar11 & uVar7;
      }
      goto LAB_0048c0c0;
    }
    uVar17 = uVar9;
    uVar13 = uVar7;
    if (uVar5 == 0 && uVar6 == 0) goto LAB_0048c0c0;
  }
  else {
    bVar2 = uVar5 != 0;
    if (uVar17 != 0x7ffeffffffffffff) {
      bVar2 = uVar17 < 0x7ffeffffffffffff;
    }
    if (!bVar2) goto LAB_0048bd94;
  }
  bVar2 = uVar9 < uVar5;
  if (uVar6 != uVar8) {
    bVar2 = uVar8 < uVar6;
  }
  uVar6 = uVar5;
  uVar8 = uVar11;
  if (!bVar2) {
    uVar6 = uVar9;
    uVar9 = uVar5;
    uVar8 = uVar7;
    uVar7 = uVar11;
  }
  uVar5 = uVar8 >> 0x30 & 0x7fff;
  uVar12 = (ushort)(uVar7 >> 0x30) & 0x7fff;
  uVar17 = uVar8 & 0xffffffffffff;
  if ((int)uVar5 == 0) {
    uVar5 = uVar6;
    if (uVar17 != 0) {
      uVar5 = uVar17;
    }
    iVar3 = (int)LZCOUNT(uVar5) + (uint)(uVar17 == 0) * 0x40;
    uVar15 = (ulong)(iVar3 - 0xf);
    uVar11 = uVar6 << (uVar15 & 0x3f);
    uVar13 = uVar17 << (uVar15 & 0x3f);
    uVar17 = uVar6 << (uVar15 & 0x3f);
    uVar5 = 0;
    if (uVar15 != 0) {
      uVar5 = uVar6 >> (-uVar15 & 0x3f);
    }
    bVar2 = (long)(uVar15 - 0x40) < 0;
    uVar6 = 0;
    if (bVar2) {
      uVar6 = uVar11;
    }
    if (bVar2) {
      uVar17 = uVar5 | uVar13;
    }
    uVar5 = (ulong)(0x10 - iVar3);
  }
  uVar11 = uVar7 & 0xffffffffffff;
  if ((uVar7 & 0x7fff000000000000) == 0) {
    uVar13 = uVar7 & 0xffffffffffff;
    uVar11 = uVar9;
    if (uVar13 != 0) {
      uVar11 = uVar13;
    }
    iVar3 = (int)LZCOUNT(uVar11) + (uint)(uVar13 == 0) * 0x40;
    uVar16 = (ulong)(iVar3 - 0xf);
    uVar4 = uVar9 << (uVar16 & 0x3f);
    uVar11 = uVar9 << (uVar16 & 0x3f);
    uVar15 = 0;
    if (uVar16 != 0) {
      uVar15 = uVar9 >> (-uVar16 & 0x3f);
    }
    bVar2 = (long)(uVar16 - 0x40) < 0;
    uVar9 = 0;
    if (bVar2) {
      uVar9 = uVar4;
    }
    if (bVar2) {
      uVar11 = uVar15 | uVar13 << (uVar16 & 0x3f);
    }
    uVar12 = 0x10 - iVar3;
  }
  uVar17 = uVar6 >> 0x3d | uVar17 << 3;
  uVar15 = uVar9 << 3;
  iVar3 = (int)uVar5;
  uVar12 = iVar3 - uVar12;
  uVar13 = (ulong)uVar12;
  uVar9 = uVar9 >> 0x3d | uVar11 << 3 | 0x8000000000000;
  if (uVar12 == 0) {
LAB_0048bd64:
    if (-1 < (long)(uVar8 ^ uVar7)) goto LAB_0048bd70;
LAB_0048beb0:
    uVar7 = uVar6 * 8 - uVar15;
    uVar9 = (uVar17 | 0x8000000000000) - (uVar9 + (uVar6 * 8 < uVar15));
    if (uVar7 == 0 && uVar9 == 0) {
      uVar17 = 0;
      uVar13 = 0;
      goto LAB_0048c0c0;
    }
    if (uVar9 >> 0x33 == 0) {
      uVar6 = uVar7;
      if (uVar9 != 0) {
        uVar6 = uVar9;
      }
      uVar12 = ((int)LZCOUNT(uVar6) + (uint)(uVar9 == 0) * 0x40) - 0xc;
      uVar5 = (ulong)uVar12;
      uVar11 = uVar7 << (uVar5 & 0x3f);
      uVar17 = uVar9 << (uVar5 & 0x3f);
      uVar6 = 0;
      if (uVar5 != 0) {
        uVar6 = uVar7 >> (-uVar5 & 0x3f);
      }
      bVar2 = (long)(uVar5 - 0x40) < 0;
      uVar9 = uVar7 << (uVar5 & 0x3f);
      uVar7 = 0;
      if (bVar2) {
        uVar7 = uVar11;
      }
      if (bVar2) {
        uVar9 = uVar6 | uVar17;
      }
      uVar5 = (ulong)(iVar3 - uVar12);
    }
  }
  else {
    if (uVar12 < 0x80) {
      uVar16 = uVar15 << (-uVar13 & 0x3f);
      uVar4 = uVar9 << (-uVar13 & 0x3f);
      uVar11 = 0;
      if (0x80 - uVar13 != 0) {
        uVar11 = uVar15 >> (-(0x80 - uVar13) & 0x3f);
      }
      bVar2 = (long)(0x40 - uVar13) < 0;
      uVar1 = uVar16;
      if (bVar2) {
        uVar1 = uVar11 | uVar4;
      }
      uVar11 = 0;
      if (bVar2) {
        uVar11 = uVar16;
      }
      uVar14 = uVar9 >> (uVar13 & 0x3f);
      uVar16 = 0;
      if (uVar13 != 0) {
        uVar16 = uVar4;
      }
      bVar2 = (long)(uVar13 - 0x40) < 0;
      uVar4 = uVar9 >> (uVar13 & 0x3f);
      if (bVar2) {
        uVar4 = uVar15 >> (uVar13 & 0x3f) | uVar16;
      }
      uVar9 = 0;
      if (bVar2) {
        uVar9 = uVar14;
      }
      uVar15 = uVar4 | (uVar11 != 0 || uVar1 != 0);
      goto LAB_0048bd64;
    }
    uVar9 = 0;
    uVar15 = 1;
    if ((long)(uVar8 ^ uVar7) < 0) goto LAB_0048beb0;
LAB_0048bd70:
    uVar7 = uVar15 + uVar6 * 8;
    uVar9 = uVar9 + (uVar17 | 0x8000000000000) + (ulong)CARRY8(uVar15,uVar6 * 8);
    if ((uVar9 >> 0x34 & 1) != 0) {
      uVar6 = uVar9 << 0x3f;
      uVar9 = uVar9 >> 1;
      uVar7 = uVar7 >> 1 | uVar6 | uVar7 & 1;
      uVar5 = (ulong)(iVar3 + 1);
    }
  }
  iVar3 = (int)uVar5;
  uVar8 = uVar8 & 0x8000000000000000;
  if (0x7ffe < iVar3) {
    uVar17 = 0;
    uVar13 = uVar8 | 0x7fff000000000000;
    goto LAB_0048c0c0;
  }
  if (iVar3 < 1) {
    uVar17 = (ulong)(1U - iVar3);
    lVar10 = (long)(int)(1U - iVar3);
    uVar6 = 0;
    if (0x80 - lVar10 != 0) {
      uVar6 = uVar7 >> (-(0x80 - lVar10) & 0x3fU);
    }
    bVar2 = 0x40 - lVar10 < 0;
    uVar11 = uVar7 << (-lVar10 & 0x3fU);
    uVar5 = uVar11;
    if (bVar2) {
      uVar5 = uVar6 | uVar9 << (-lVar10 & 0x3fU);
    }
    uVar6 = 0;
    if (bVar2) {
      uVar6 = uVar11;
    }
    uVar13 = uVar9 >> (uVar17 & 0x3f);
    uVar11 = 0;
    if (uVar17 != 0) {
      uVar11 = uVar9 << (-uVar17 & 0x3f);
    }
    uVar15 = uVar9 >> (uVar17 & 0x3f);
    uVar9 = 0;
    if ((long)(uVar17 - 0x40) < 0) {
      uVar15 = uVar7 >> (uVar17 & 0x3f) | uVar11;
      uVar9 = uVar13;
    }
    uVar7 = uVar15 | (uVar6 != 0 || uVar5 != 0);
    uVar5 = 0;
  }
  uVar12 = (uint)uVar7 & 7;
  uVar17 = uVar7 >> 3 | uVar9 << 0x3d;
  uVar13 = uVar9 >> 3 & 0xffffffffffff | uVar8 | uVar5 << 0x30;
  iVar3 = FUN_0048d600();
  if (iVar3 == 2) {
    bVar2 = uVar8 == 0;
LAB_0048c09c:
    uVar9 = (ulong)(byte)(bVar2 & (uVar7 & 7) != 0);
    bVar2 = CARRY8(uVar17,uVar9);
    uVar17 = uVar17 + uVar9;
    uVar13 = uVar13 + bVar2;
LAB_0048c0b0:
    if ((uVar7 & 7) != 0) goto LAB_0048c0b4;
  }
  else {
    if (iVar3 == 1) {
      bVar2 = uVar8 != 0;
      goto LAB_0048c09c;
    }
    if (iVar3 != 0) goto LAB_0048c0b0;
    uVar9 = (ulong)(4 < uVar12);
    bVar2 = CARRY8(uVar17,uVar9);
    uVar17 = uVar17 + uVar9;
    uVar13 = uVar13 + bVar2;
    if (uVar12 != 4) goto LAB_0048c0b0;
    bVar2 = CARRY8(uVar17 & 1,uVar17);
    uVar17 = (uVar17 & 1) + uVar17;
    uVar13 = uVar13 + bVar2;
LAB_0048c0b4:
    FUN_0048d630();
  }
LAB_0048c0c0:
  auVar18._8_8_ = uVar13;
  auVar18._0_8_ = uVar17;
  return auVar18;
}

