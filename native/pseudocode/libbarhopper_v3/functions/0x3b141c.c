// rea decompile_all
// name: FUN_003b141c
// address: 0x3b141c
// body: available
// range: 0x3b141c-0x3b1c63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b141c(long param_1,long *param_2,long param_3,double *param_4,double *param_5)

{
  long lVar1;
  double *pdVar2;
  double *pdVar3;
  long *plVar4;
  double *pdVar5;
  ulong uVar6;
  double *pdVar7;
  double *pdVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  double *pdVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  double dVar18;
  double dVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  
  uVar6 = *(ulong *)(param_1 + 0x20);
  lVar16 = *(long *)(param_1 + 8);
  lVar15 = *(long *)(param_1 + 0x10);
  uVar9 = uVar6 >> 9;
  lVar11 = lVar15 - lVar16;
  auVar21._0_8_ = (long *)(lVar16 + uVar9 * 8);
  uVar14 = (long)param_5 - (long)param_4 >> 2;
  if (lVar11 == 0) {
    lVar12 = 0;
    if (param_3 != 0) goto LAB_003b146c;
LAB_003b1550:
    uVar17 = 0;
    lVar12 = 0;
    if (*(long *)(param_1 + 0x28) == 0) {
LAB_003b1564:
      lVar1 = 0;
      if (lVar11 != 0) {
        lVar1 = lVar11 * 0x40 + -1;
      }
      uVar6 = lVar12 + uVar6;
      lVar11 = uVar14 - (lVar1 - uVar6);
      if (lVar1 - uVar6 <= uVar14 && lVar11 != 0) {
        FUN_003b29d4(param_1,lVar11);
        lVar12 = *(long *)(param_1 + 0x28);
        lVar16 = *(long *)(param_1 + 8);
        lVar15 = *(long *)(param_1 + 0x10);
        uVar6 = *(long *)(param_1 + 0x20) + lVar12;
      }
      auVar21._0_8_ = (long *)(lVar16 + (uVar6 >> 6 & 0x3fffffffffffff8));
      if (lVar15 == lVar16) {
        pdVar3 = (double *)0x0;
        uVar17 = lVar12 - uVar17;
        lVar16 = uVar17 - uVar14;
      }
      else {
        pdVar3 = (double *)(*auVar21._0_8_ + (uVar6 & 0x1ff) * 8);
        uVar17 = lVar12 - uVar17;
        lVar16 = uVar17 - uVar14;
      }
      plVar4 = auVar21._0_8_;
      pdVar2 = pdVar3;
      pdVar5 = param_5;
      if (uVar17 < uVar14) {
        pdVar13 = (double *)((long)param_4 + uVar17 * 4);
        if (uVar14 >> 1 <= uVar17) {
          pdVar13 = (double *)((long)param_5 + lVar16 * 4);
        }
        uVar14 = uVar17;
        if (pdVar13 != param_5) {
          pdVar8 = pdVar3;
          pdVar7 = pdVar13;
          do {
            pdVar2 = pdVar8 + 1;
            *pdVar8 = (double)*(float *)pdVar7;
            if ((long)pdVar2 - *plVar4 == 0x1000) {
              plVar4 = plVar4 + 1;
              pdVar2 = (double *)*plVar4;
            }
            pdVar7 = (double *)((long)pdVar7 + 4);
            *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
            pdVar8 = pdVar2;
            pdVar5 = pdVar13;
          } while (param_5 != pdVar7);
        }
      }
      if (uVar14 == 0) {
        return;
      }
      auVar21._8_8_ = pdVar3;
      auVar21._0_8_ = auVar21._0_8_;
      uVar6 = ((long)pdVar3 - *auVar21._0_8_ >> 3) - uVar14;
      if ((long)uVar6 < 1) {
        uVar9 = 0x1ff - uVar6;
        uVar6 = 0x3fe - uVar6;
        if (-1 < (long)uVar9) {
          uVar6 = uVar9;
        }
        plVar10 = auVar21._0_8_ + -((long)uVar6 >> 9);
        pdVar13 = (double *)(*plVar10 + ((uVar6 & 0x1ffffffffffffe00) - uVar9) * 8 + 0xff8);
      }
      else {
        plVar10 = (long *)((long)auVar21._0_8_ + (uVar6 >> 6 & 0x3fffffffffffff8));
        pdVar13 = (double *)(*plVar10 + (uVar6 & 0x1ff) * 8);
      }
      if (pdVar13 != pdVar3) {
        do {
          pdVar7 = pdVar2 + 1;
          *pdVar2 = *pdVar13;
          if ((long)pdVar7 - *plVar4 == 0x1000) {
            plVar4 = plVar4 + 1;
            pdVar7 = (double *)*plVar4;
          }
          pdVar13 = pdVar13 + 1;
          if ((long)pdVar13 - *plVar10 == 0x1000) {
            plVar10 = plVar10 + 1;
            pdVar13 = (double *)*plVar10;
          }
          *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
          pdVar2 = pdVar7;
        } while (pdVar13 != pdVar3);
      }
      if (uVar14 < uVar17) {
        uVar17 = ((long)pdVar3 - *auVar21._0_8_ >> 3) - uVar17;
        if ((long)uVar17 < 1) {
          uVar14 = 0x1ff - uVar17;
          uVar6 = 0x3fe - uVar17;
          if (-1 < (long)uVar14) {
            uVar6 = uVar14;
          }
          auVar21._0_8_ = auVar21._0_8_ + -((long)uVar6 >> 9);
          lVar16 = *auVar21._0_8_ + ((uVar6 & 0x1ffffffffffffe00) - uVar14) * 8 + 0xff8;
        }
        else {
          auVar21._0_8_ = (long *)((long)auVar21._0_8_ + (uVar17 >> 6 & 0x3fffffffffffff8));
          lVar16 = *auVar21._0_8_ + (uVar17 & 0x1ff) * 8;
        }
        auVar21 = FUN_003b34fc(auVar21._0_8_,lVar16);
      }
      while (pdVar5 != param_4) {
        auVar21._0_8_ = auVar21._0_8_;
        lVar16 = auVar21._8_8_ - *auVar21._0_8_;
        lVar15 = lVar16 >> 3;
        if (lVar16 < 9) {
          uVar14 = 0x200 - lVar15;
          uVar6 = 0x3ff - lVar15;
          if (-1 < (long)uVar14) {
            uVar6 = uVar14;
          }
          lVar16 = auVar21._0_8_[-((long)uVar6 >> 9)];
          pdVar3 = (double *)(lVar16 + ((uVar6 & 0x1ffffffffffffe00) - uVar14) * 8 + 0xff8);
        }
        else {
          lVar16 = *(long *)((long)auVar21._0_8_ + (lVar15 - 1U >> 6 & 0x3fffffffffffff8));
          pdVar3 = (double *)(lVar16 + (lVar15 - 1U & 0x1ff) * 8);
        }
        lVar16 = (long)pdVar3 + (8 - lVar16);
        lVar11 = (long)pdVar5 - (long)param_4 >> 2;
        lVar15 = lVar16 >> 3;
        pdVar2 = (double *)((long)pdVar5 - (lVar16 >> 1));
        if (lVar11 <= lVar15) {
          pdVar2 = param_4;
          lVar15 = lVar11;
        }
        while (pdVar5 != pdVar2) {
          pdVar5 = (double *)((long)pdVar5 - 4);
          *pdVar3 = (double)*(float *)pdVar5;
          pdVar3 = pdVar3 + -1;
        }
        pdVar5 = pdVar2;
        if (lVar15 != 0) {
          uVar6 = (auVar21._8_8_ - *auVar21._0_8_ >> 3) - lVar15;
          if ((long)uVar6 < 1) {
            uVar14 = 0x1ff - uVar6;
            uVar6 = 0x3fe - uVar6;
            if (-1 < (long)uVar14) {
              uVar6 = uVar14;
            }
            auVar21._8_8_ =
                 auVar21._0_8_[-((long)uVar6 >> 9)] + ((uVar6 & 0x1ffffffffffffe00) - uVar14) * 8 +
                 0xff8;
            auVar21._0_8_ = auVar21._0_8_ + -((long)uVar6 >> 9);
          }
          else {
            auVar21._0_8_ = (long *)((long)auVar21._0_8_ + (uVar6 >> 6 & 0x3fffffffffffff8));
            auVar21._8_8_ = *auVar21._0_8_ + (uVar6 & 0x1ff) * 8;
            auVar21._0_8_ = auVar21._0_8_;
          }
        }
      }
      return;
    }
  }
  else {
    lVar12 = *auVar21._0_8_ + (uVar6 & 0x1ff) * 8;
    if (param_3 == lVar12) goto LAB_003b1550;
LAB_003b146c:
    uVar17 = ((param_3 - *param_2 >> 3) + ((long)param_2 - (long)auVar21._0_8_) * 0x40) -
             (lVar12 - *auVar21._0_8_ >> 3);
    lVar12 = *(long *)(param_1 + 0x28);
    if (lVar12 - uVar17 <= uVar17) goto LAB_003b1564;
  }
  if (uVar6 <= uVar14 && uVar14 - uVar6 != 0) {
    FUN_003b2034(param_1,uVar14 - uVar6);
    uVar6 = *(ulong *)(param_1 + 0x20);
    lVar16 = *(long *)(param_1 + 8);
    lVar15 = *(long *)(param_1 + 0x10);
    uVar9 = uVar6 >> 9;
  }
  auVar21._0_8_ = (long *)(lVar16 + uVar9 * 8);
  plVar4 = auVar21._0_8_;
  pdVar3 = param_4;
  if (lVar15 == lVar16) {
    pdVar2 = (double *)0x0;
    lVar16 = uVar14 - uVar17;
    pdVar5 = pdVar2;
    if (uVar14 < uVar17 || lVar16 == 0) goto joined_r0x003b1640;
  }
  else {
    pdVar2 = (double *)(*auVar21._0_8_ + (uVar6 & 0x1ff) * 8);
    lVar16 = uVar14 - uVar17;
    pdVar5 = pdVar2;
    if (uVar14 < uVar17 || lVar16 == 0) goto joined_r0x003b1640;
  }
  pdVar13 = (double *)((long)param_5 + uVar17 * -4);
  if (uVar14 >> 1 <= uVar17) {
    pdVar13 = (double *)((long)param_4 + lVar16 * 4);
  }
  pdVar5 = pdVar2;
  uVar14 = uVar17;
  if (pdVar13 != param_4) {
    pdVar7 = pdVar13;
    do {
      if (pdVar5 == (double *)*plVar4) {
        plVar4 = plVar4 + -1;
        pdVar5 = (double *)(*plVar4 + 0x1000);
      }
      pdVar7 = (double *)((long)pdVar7 - 4);
      pdVar5 = pdVar5 + -1;
      *pdVar5 = (double)*(float *)pdVar7;
      *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
      *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + -1;
      pdVar3 = pdVar13;
    } while (param_4 != pdVar7);
  }
joined_r0x003b1640:
  if (uVar14 != 0) {
    auVar20._8_8_ = pdVar2;
    auVar20._0_8_ = auVar21._0_8_;
    uVar6 = uVar14 + ((long)pdVar2 - *auVar21._0_8_ >> 3);
    if ((long)uVar6 < 1) {
      uVar9 = 0x1ff - uVar6;
      uVar6 = 0x3fe - uVar6;
      if (-1 < (long)uVar9) {
        uVar6 = uVar9;
      }
      auVar21._0_8_ = auVar21._0_8_ + -((long)uVar6 >> 9);
      pdVar13 = (double *)(*auVar21._0_8_ + ((uVar6 & 0x1ffffffffffffe00) - uVar9) * 8 + 0xff8);
    }
    else {
      auVar21._0_8_ = (long *)((long)auVar21._0_8_ + (uVar6 >> 6 & 0x3fffffffffffff8));
      pdVar13 = (double *)(*auVar21._0_8_ + (uVar6 & 0x1ff) * 8);
    }
    if (pdVar13 != pdVar2) {
      do {
        if (pdVar5 == (double *)*plVar4) {
          plVar4 = plVar4 + -1;
          pdVar7 = (double *)*auVar21._0_8_;
          pdVar5 = (double *)(*plVar4 + 0xff8);
        }
        else {
          pdVar7 = (double *)*auVar21._0_8_;
          pdVar5 = pdVar5 + -1;
        }
        if (pdVar13 == pdVar7) {
          auVar21._0_8_ = auVar21._0_8_ + -1;
          pdVar13 = (double *)(*auVar21._0_8_ + 0x1000);
        }
        pdVar13 = pdVar13 + -1;
        *pdVar5 = *pdVar13;
        *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
        *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + -1;
      } while (pdVar13 != pdVar2);
    }
    if (uVar14 < uVar17) {
      auVar20 = FUN_003b280c();
    }
    while (pdVar3 != param_5) {
      pdVar2 = auVar20._8_8_;
      auVar21._0_8_ = auVar20._0_8_;
      lVar11 = (long)param_5 - (long)pdVar3 >> 2;
      lVar16 = (*auVar21._0_8_ - (long)pdVar2) + 0x1000;
      lVar15 = lVar16 >> 3;
      pdVar5 = (double *)((long)pdVar3 + (lVar16 >> 1));
      if (lVar11 <= lVar15) {
        lVar15 = lVar11;
        pdVar5 = param_5;
      }
      if (pdVar3 != pdVar5) {
        uVar6 = (long)pdVar5 + (-4 - (long)pdVar3);
        pdVar13 = pdVar2;
        if (uVar6 < 0xc) {
        }
        else {
          uVar6 = uVar6 >> 2;
          if (((double *)((long)pdVar3 + uVar6 * 4 + 4) <= pdVar2) || (pdVar2 + uVar6 + 1 <= pdVar3)
             ) {
            uVar9 = uVar6 + 1 & 0x7ffffffffffffffc;
            pdVar7 = pdVar3 + 1;
            pdVar13 = pdVar2 + uVar9;
            pdVar3 = (double *)((long)pdVar3 + uVar9 * 4);
            pdVar8 = pdVar2 + 2;
            uVar14 = uVar9;
            do {
              dVar18 = pdVar7[-1];
              dVar19 = *pdVar7;
              pdVar7 = pdVar7 + 2;
              uVar14 = uVar14 - 4;
              pdVar8[-1] = (double)(float)((ulong)dVar18 >> 0x20);
              pdVar8[-2] = (double)SUB84(dVar18,0);
              pdVar8[1] = (double)(float)((ulong)dVar19 >> 0x20);
              *pdVar8 = (double)SUB84(dVar19,0);
              pdVar8 = pdVar8 + 4;
            } while (uVar14 != 0);
            if (uVar6 + 1 == uVar9) goto LAB_003b1a18;
          }
        }
        do {
          pdVar7 = (double *)((long)pdVar3 + 4);
          *pdVar13 = (double)*(float *)pdVar3;
          pdVar13 = pdVar13 + 1;
          pdVar3 = pdVar7;
        } while (pdVar5 != pdVar7);
      }
LAB_003b1a18:
      pdVar3 = pdVar5;
      if (lVar15 != 0) {
        uVar6 = lVar15 + ((long)pdVar2 - *auVar21._0_8_ >> 3);
        if ((long)uVar6 < 1) {
          uVar14 = 0x1ff - uVar6;
          uVar6 = 0x3fe - uVar6;
          if (-1 < (long)uVar14) {
            uVar6 = uVar14;
          }
          auVar20._8_8_ =
               auVar21._0_8_[-((long)uVar6 >> 9)] + ((uVar6 & 0x1ffffffffffffe00) - uVar14) * 8 +
               0xff8;
          auVar20._0_8_ = auVar21._0_8_ + -((long)uVar6 >> 9);
        }
        else {
          auVar21._0_8_ = (long *)((long)auVar21._0_8_ + (uVar6 >> 6 & 0x3fffffffffffff8));
          auVar20._8_8_ = *auVar21._0_8_ + (uVar6 & 0x1ff) * 8;
          auVar20._0_8_ = auVar21._0_8_;
        }
      }
    }
  }
  return;
}

