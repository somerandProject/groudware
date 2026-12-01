// rea decompile_all
// name: std::__ndk1::__money_put<char>::__format
// address: 0x1360e78
// body: available
// range: 0x1360e78-0x1361353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::__money_put<char>::__format(char*, char*&, char*&, unsigned int, char const*, char
   const*, std::__ndk1::ctype<char> const&, bool, std::__ndk1::money_base::pattern const&, char,
   char, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&, int) */

void std::__ndk1::__money_put<char>::__format
               (char *param_1,char **param_2,char **param_3,uint param_4,char *param_5,char *param_6
               ,ctype *param_7,bool param_8,pattern *param_9,char param_10,char param_11,
               basic_string *param_12,basic_string *param_13,basic_string *param_14,int param_15)

{
  basic_string *pbVar1;
  ulong uVar2;
  byte bVar3;
  basic_string bVar4;
  int iVar5;
  size_t sVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  uint uVar10;
  long lVar11;
  basic_string *pbVar12;
  byte *pbVar13;
  ulong uVar14;
  int iVar15;
  uint uVar16;
  byte *pbVar17;
  long lVar18;
  int iVar19;
  char *pcVar20;
  byte *pbVar21;
  byte *pbVar22;
  
  lVar18 = 0;
  iVar5 = param_15 + -1;
  *param_3 = param_1;
  do {
    switch(param_9[lVar18]) {
    case (pattern)0x0:
      *param_2 = *param_3;
      break;
    case (pattern)0x1:
      lVar11 = *(long *)param_7;
      *param_2 = *param_3;
      cVar9 = (**(code **)(lVar11 + 0x38))(param_7,0x20);
      pcVar20 = *param_3;
      *param_3 = pcVar20 + 1;
      *pcVar20 = cVar9;
      break;
    case (pattern)0x2:
      bVar4 = *param_13;
      sVar6 = (ulong)((byte)bVar4 >> 1);
      if (((byte)bVar4 & 1) != 0) {
        sVar6 = *(size_t *)(param_13 + 8);
      }
      if (((param_4 >> 9 & 1) != 0) && (sVar6 != 0)) {
        pcVar20 = *param_3;
        pbVar1 = param_13 + 1;
        if (((byte)bVar4 & 1) != 0) {
          pbVar1 = *(basic_string **)(param_13 + 0x10);
        }
        memmove(pcVar20,pbVar1,sVar6);
        *param_3 = pcVar20 + sVar6;
      }
      break;
    case (pattern)0x3:
      bVar7 = ((byte)*param_14 & 1) != 0;
      uVar14 = (ulong)((byte)*param_14 >> 1);
      if (bVar7) {
        uVar14 = *(ulong *)(param_14 + 8);
      }
      if (uVar14 != 0) {
        pbVar12 = (basic_string *)*param_3;
        pbVar1 = param_14 + 1;
        if (bVar7) {
          pbVar1 = *(basic_string **)(param_14 + 0x10);
        }
        bVar4 = *pbVar1;
        *param_3 = (char *)(pbVar12 + 1);
        *pbVar12 = bVar4;
      }
      break;
    case (pattern)0x4:
      param_5 = param_5 + param_8;
      pbVar17 = (byte *)param_5;
      if (param_5 < param_6) {
        do {
          if (((char)*pbVar17 < '\0') ||
             (((uint)*(undefined8 *)(*(long *)(param_7 + 0x10) + (ulong)*pbVar17 * 8) >> 6 & 1) == 0
             )) goto LAB_01360fa8;
          pbVar17 = pbVar17 + 1;
        } while (pbVar17 < param_6);
        pbVar17 = (byte *)param_6;
      }
LAB_01360fa8:
      pbVar21 = (byte *)*param_3;
      if (param_15 < 1) {
        if (pbVar17 != (byte *)param_5) goto LAB_013611f8;
LAB_01361124:
        cVar9 = (**(code **)(*(long *)param_7 + 0x38))(param_7,0x30);
        pcVar20 = *param_3;
        *param_3 = pcVar20 + 1;
        *pcVar20 = cVar9;
      }
      else {
        if (param_5 < pbVar17) {
          pbVar22 = pbVar17 + -1;
          bVar3 = *pbVar22;
          *param_3 = (char *)(pbVar21 + 1);
          *pbVar21 = bVar3;
          iVar19 = iVar5;
          if (param_5 < pbVar22) {
            bVar7 = iVar5 != 0;
            if (iVar5 != 0) {
              pbVar17 = pbVar17 + -2;
              iVar15 = iVar5;
              do {
                pbVar22 = pbVar17;
                pbVar17 = (byte *)*param_3;
                iVar19 = iVar15 + -1;
                bVar7 = iVar19 != 0;
                bVar3 = *pbVar22;
                *param_3 = (char *)(pbVar17 + 1);
                *pbVar17 = bVar3;
                if (pbVar22 <= param_5) break;
                bVar8 = iVar15 != 1;
                pbVar17 = pbVar22 + -1;
                iVar15 = iVar19;
              } while (bVar8);
            }
            if (bVar7) goto LAB_01361198;
          }
          else if (iVar5 != 0) goto LAB_01361198;
        }
        else {
          pbVar22 = pbVar17;
          iVar19 = param_15;
LAB_01361198:
          cVar9 = (**(code **)(*(long *)param_7 + 0x38))(param_7,0x30);
          if (0 < iVar19) {
            uVar10 = iVar19 + 1;
            do {
              pcVar20 = *param_3;
              uVar10 = uVar10 - 1;
              *param_3 = pcVar20 + 1;
              *pcVar20 = cVar9;
            } while (1 < uVar10);
          }
        }
        pcVar20 = *param_3;
        *param_3 = pcVar20 + 1;
        *pcVar20 = param_10;
        pbVar17 = pbVar22;
        if (pbVar22 == (byte *)param_5) goto LAB_01361124;
LAB_013611f8:
        bVar4 = *param_12;
        uVar14 = (ulong)((byte)bVar4 >> 1);
        if (((byte)bVar4 & 1) != 0) {
          uVar14 = *(ulong *)(param_12 + 8);
        }
        if (uVar14 == 0) {
          uVar10 = 0xffffffff;
        }
        else {
          pbVar1 = param_12 + 1;
          if (((byte)bVar4 & 1) != 0) {
            pbVar1 = *(basic_string **)(param_12 + 0x10);
          }
          uVar10 = (uint)(byte)*pbVar1;
        }
        uVar14 = 0;
        uVar16 = 0;
        do {
          if (uVar16 == uVar10) {
            pcVar20 = *param_3;
            uVar14 = (ulong)((int)uVar14 + 1);
            *param_3 = pcVar20 + 1;
            *pcVar20 = param_11;
            bVar4 = *param_12;
            uVar2 = (ulong)((byte)bVar4 >> 1);
            if (((byte)bVar4 & 1) != 0) {
              uVar2 = *(ulong *)(param_12 + 8);
            }
            if (uVar14 < uVar2) {
              uVar16 = 0;
              pbVar1 = param_12 + 1;
              if (((byte)bVar4 & 1) != 0) {
                pbVar1 = *(basic_string **)(param_12 + 0x10);
              }
              uVar10 = (uint)(byte)pbVar1[uVar14];
              if (uVar10 == 0xff) {
                uVar10 = 0xffffffff;
              }
            }
            else {
              uVar16 = 0;
            }
          }
          pbVar22 = (byte *)*param_3;
          uVar16 = uVar16 + 1;
          pbVar17 = pbVar17 + -1;
          bVar3 = *pbVar17;
          *param_3 = (char *)(pbVar22 + 1);
          *pbVar22 = bVar3;
        } while (pbVar17 != (byte *)param_5);
      }
      if ((pbVar21 != (byte *)*param_3) && (pbVar17 = (byte *)(*param_3 + -1), pbVar21 < pbVar17)) {
        do {
          pbVar13 = pbVar21 + 1;
          bVar3 = *pbVar21;
          *pbVar21 = *pbVar17;
          pbVar22 = pbVar17 + -1;
          *pbVar17 = bVar3;
          pbVar17 = pbVar22;
          pbVar21 = pbVar13;
        } while (pbVar13 < pbVar22);
      }
    }
    lVar18 = lVar18 + 1;
    if (lVar18 == 4) {
      bVar4 = *param_14;
      uVar14 = (ulong)((byte)bVar4 >> 1);
      if (((byte)bVar4 & 1) != 0) {
        uVar14 = *(ulong *)(param_14 + 8);
      }
      sVar6 = uVar14 - 1;
      if (uVar14 != 0 && sVar6 != 0) {
        pcVar20 = *param_3;
        pbVar1 = param_14 + 1;
        if (((byte)bVar4 & 1) != 0) {
          pbVar1 = *(basic_string **)(param_14 + 0x10);
        }
        memmove(pcVar20,pbVar1 + 1,sVar6);
        *param_3 = pcVar20 + sVar6;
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

