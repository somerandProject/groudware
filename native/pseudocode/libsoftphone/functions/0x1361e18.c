// rea decompile_all
// name: std::__ndk1::__money_put<wchar_t>::__format
// address: 0x1361e18
// body: available
// range: 0x1361e18-0x13622ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::__money_put<wchar_t>::__format(wchar_t*, wchar_t*&, wchar_t*&, unsigned int, wchar_t
   const*, wchar_t const*, std::__ndk1::ctype<wchar_t> const&, bool,
   std::__ndk1::money_base::pattern const&, wchar_t, wchar_t, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&,
   std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> > const&, std::__ndk1::basic_string<wchar_t,
   std::__ndk1::char_traits<wchar_t>, std::__ndk1::allocator<wchar_t> > const&, int) */

void std::__ndk1::__money_put<wchar_t>::__format
               (wchar_t *param_1,wchar_t **param_2,wchar_t **param_3,uint param_4,wchar_t *param_5,
               wchar_t *param_6,ctype *param_7,bool param_8,pattern *param_9,wchar_t param_10,
               wchar_t param_11,basic_string *param_12,basic_string *param_13,basic_string *param_14
               ,int param_15)

{
  basic_string *pbVar1;
  basic_string bVar2;
  size_t __n;
  bool bVar3;
  wchar_t wVar4;
  ulong uVar5;
  uint uVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  wchar_t *pwVar14;
  ulong uVar15;
  long lVar16;
  wchar_t *pwVar17;
  int iVar18;
  
  lVar16 = 0;
  *param_3 = param_1;
  do {
    switch(param_9[lVar16]) {
    case (pattern)0x0:
      *param_2 = *param_3;
      break;
    case (pattern)0x1:
      lVar9 = *(long *)param_7;
      *param_2 = *param_3;
      wVar4 = (**(code **)(lVar9 + 0x58))(param_7,0x20);
      pwVar17 = *param_3 + 1;
      **param_3 = wVar4;
LAB_01361f94:
      *param_3 = pwVar17;
      break;
    case (pattern)0x2:
      bVar2 = *param_13;
      uVar5 = (ulong)((byte)bVar2 >> 1);
      if (((byte)bVar2 & 1) != 0) {
        uVar5 = *(ulong *)(param_13 + 8);
      }
      if (((param_4 >> 9 & 1) != 0) && (uVar5 != 0)) {
        pwVar17 = *param_3;
        pbVar1 = param_13 + 4;
        if (((byte)bVar2 & 1) != 0) {
          pbVar1 = *(basic_string **)(param_13 + 0x10);
        }
        memmove(pwVar17,pbVar1,uVar5 * 4);
        pwVar17 = pwVar17 + uVar5;
        goto LAB_01361f94;
      }
      break;
    case (pattern)0x3:
      bVar3 = ((byte)*param_14 & 1) != 0;
      uVar5 = (ulong)((byte)*param_14 >> 1);
      if (bVar3) {
        uVar5 = *(ulong *)(param_14 + 8);
      }
      if (uVar5 != 0) {
        pbVar1 = param_14 + 4;
        if (bVar3) {
          pbVar1 = *(basic_string **)(param_14 + 0x10);
        }
        pwVar17 = *param_3;
        *pwVar17 = *(wchar_t *)pbVar1;
        *param_3 = pwVar17 + 1;
      }
      break;
    case (pattern)0x4:
      param_5 = param_5 + param_8;
      pwVar7 = *param_3;
      pwVar17 = param_5;
      if (param_5 < param_6) {
        do {
          uVar5 = (**(code **)(*(long *)param_7 + 0x18))(param_7,0x40,*pwVar17);
          if ((uVar5 & 1) == 0) break;
          pwVar17 = pwVar17 + 1;
        } while (pwVar17 < param_6);
      }
      if (0 < param_15) {
        iVar18 = param_15;
        if (param_5 < pwVar17) {
          lVar9 = 0;
          pwVar8 = *param_3;
          lVar10 = 0;
          do {
            iVar18 = (int)lVar9;
            lVar11 = lVar10 + -4;
            pwVar14 = (wchar_t *)((long)pwVar17 + lVar10 + -4);
            pwVar8[lVar9] = *pwVar14;
            lVar9 = lVar9 + 1;
            if (pwVar14 <= param_5) break;
            lVar10 = lVar11;
          } while (param_15 + -1 != iVar18);
          pwVar8 = (wchar_t *)((long)pwVar8 - lVar11);
          pwVar17 = (wchar_t *)((long)pwVar17 + lVar11);
          *param_3 = pwVar8;
          if (param_15 + -1 != iVar18) {
            iVar18 = param_15 - (int)lVar9;
            goto LAB_01362090;
          }
        }
        else {
LAB_01362090:
          wVar4 = (**(code **)(*(long *)param_7 + 0x58))(param_7,0x30);
          pwVar14 = *param_3;
          pwVar8 = pwVar14;
          if (0 < iVar18) {
            if (6 < iVar18 - 1U) {
              uVar5 = (ulong)(iVar18 - 1U) + 1;
              uVar13 = uVar5 & 0x1fffffff8;
              iVar18 = iVar18 - (int)uVar13;
              pwVar8 = pwVar14 + uVar13;
              pwVar14 = pwVar14 + 4;
              uVar15 = uVar13;
              do {
                *(ulong *)(pwVar14 + -2) = CONCAT44(wVar4,wVar4);
                *(ulong *)(pwVar14 + -4) = CONCAT44(wVar4,wVar4);
                *(ulong *)(pwVar14 + 2) = CONCAT44(wVar4,wVar4);
                *(ulong *)pwVar14 = CONCAT44(wVar4,wVar4);
                pwVar14 = pwVar14 + 8;
                uVar15 = uVar15 - 8;
              } while (uVar15 != 0);
              if (uVar5 == uVar13) goto LAB_01362118;
            }
            uVar6 = iVar18 + 1;
            pwVar14 = pwVar8;
            do {
              uVar6 = uVar6 - 1;
              pwVar8 = pwVar14 + 1;
              *pwVar14 = wVar4;
              pwVar14 = pwVar8;
            } while (1 < uVar6);
          }
        }
LAB_01362118:
        *pwVar8 = param_10;
        *param_3 = pwVar8 + 1;
      }
      if (pwVar17 == param_5) {
        wVar4 = (**(code **)(*(long *)param_7 + 0x58))(param_7,0x30);
        pwVar8 = *param_3 + 1;
        **param_3 = wVar4;
        *param_3 = pwVar8;
      }
      else {
        bVar2 = *param_12;
        uVar5 = (ulong)((byte)bVar2 >> 1);
        if (((byte)bVar2 & 1) != 0) {
          uVar5 = *(ulong *)(param_12 + 8);
        }
        if (uVar5 == 0) {
          uVar6 = 0xffffffff;
        }
        else {
          pbVar1 = param_12 + 1;
          if (((byte)bVar2 & 1) != 0) {
            pbVar1 = *(basic_string **)(param_12 + 0x10);
          }
          uVar6 = (uint)(byte)*pbVar1;
        }
        uVar5 = 0;
        uVar12 = 0;
        do {
          pwVar14 = *param_3;
          pwVar8 = pwVar14;
          if (uVar12 == uVar6) {
            pwVar8 = pwVar14 + 1;
            *pwVar14 = param_11;
            *param_3 = pwVar8;
            uVar5 = (ulong)((int)uVar5 + 1);
            bVar2 = *param_12;
            uVar15 = (ulong)((byte)bVar2 >> 1);
            if (((byte)bVar2 & 1) != 0) {
              uVar15 = *(ulong *)(param_12 + 8);
            }
            if (uVar5 < uVar15) {
              uVar12 = 0;
              pbVar1 = param_12 + 1;
              if (((byte)bVar2 & 1) != 0) {
                pbVar1 = *(basic_string **)(param_12 + 0x10);
              }
              uVar6 = (uint)(byte)pbVar1[uVar5];
              if (uVar6 == 0xff) {
                uVar6 = 0xffffffff;
              }
            }
            else {
              uVar12 = 0;
            }
          }
          pwVar17 = pwVar17 + -1;
          uVar12 = uVar12 + 1;
          *pwVar8 = *pwVar17;
          *param_3 = pwVar8 + 1;
        } while (pwVar17 != param_5);
        pwVar8 = pwVar8 + 1;
      }
      if ((pwVar7 != pwVar8) && (pwVar8 = pwVar8 + -1, pwVar7 < pwVar8)) {
        do {
          pwVar14 = pwVar7 + 1;
          wVar4 = *pwVar7;
          *pwVar7 = *pwVar8;
          pwVar17 = pwVar8 + -1;
          *pwVar8 = wVar4;
          pwVar8 = pwVar17;
          pwVar7 = pwVar14;
        } while (pwVar14 < pwVar17);
      }
    }
    lVar16 = lVar16 + 1;
    if (lVar16 == 4) {
      bVar2 = *param_14;
      uVar5 = (ulong)((byte)bVar2 >> 1);
      if (((byte)bVar2 & 1) != 0) {
        uVar5 = *(ulong *)(param_14 + 8);
      }
      if (1 < uVar5) {
        pwVar17 = *param_3;
        __n = uVar5 * 4 - 4;
        if (__n != 0) {
          pbVar1 = param_14 + 4;
          if (((byte)bVar2 & 1) != 0) {
            pbVar1 = *(basic_string **)(param_14 + 0x10);
          }
          memmove(pwVar17,pbVar1 + 4,__n);
        }
        *param_3 = pwVar17 + (uVar5 - 1);
      }
      if ((param_4 & 0xb0) != 0x10) {
        if ((param_4 & 0xb0) == 0x20) {
          param_1 = *param_3;
        }
        *param_2 = param_1;
      }
      return;
    }
  } while( true );
}

