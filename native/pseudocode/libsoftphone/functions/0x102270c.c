// rea decompile_all
// name: FUN_0102270c
// address: 0x102270c
// body: available
// range: 0x102270c-0x10228fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0102270c(long *param_1,long param_2)

{
  char *pcVar1;
  size_t __n;
  undefined1 *__dest;
  uint uVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 *__s;
  undefined8 *puVar5;
  undefined1 *puVar6;
  long lVar7;
  ulong uVar8;
  undefined1 *puVar9;
  long lVar10;
  void *__src;
  ulong __n_00;
  uint *puVar11;
  
  puVar11 = *(uint **)(param_2 + 0x48);
  lVar10 = *param_1;
  uVar4 = *puVar11;
  __n = ((long)(int)uVar4 + 2) * 9 + 0x28;
  __s = (undefined4 *)FUN_00fafe64(__n);
  if (__s == (undefined4 *)0x0) {
    *(undefined1 *)(lVar10 + 0x51) = 1;
  }
  else {
    memset(__s,0,__n);
    uVar3 = *(undefined1 *)(lVar10 + 0x4e);
    *(short *)((long)__s + 6) = (short)uVar4 + 1;
    *(undefined2 *)(__s + 2) = 1;
    *(undefined1 *)(__s + 1) = uVar3;
    *(long *)(__s + 4) = lVar10;
    *(undefined4 **)(__s + 6) = __s + ((long)(int)uVar4 + 2) * 2 + 8;
    *__s = 1;
    if (0 < (int)uVar4) {
      uVar8 = 0;
      do {
        puVar9 = *(undefined1 **)(*(long *)(puVar11 + 2) + uVar8 * 0x20);
        if ((puVar9[5] & 1) == 0) {
          puVar5 = (undefined8 *)
                   FUN_01022694(param_1,param_2,
                                *(ushort *)(*(long *)(puVar11 + 2) + uVar8 * 0x20 + 0x1c) - 1);
          if (puVar5 == (undefined8 *)0x0) {
            puVar5 = *(undefined8 **)(lVar10 + 0x10);
            __src = (void *)*puVar5;
          }
          else {
            __src = (void *)*puVar5;
          }
          if (__src != (void *)0x0) {
            lVar7 = 0;
            do {
              pcVar1 = (char *)((long)__src + lVar7);
              lVar7 = lVar7 + 1;
            } while (*pcVar1 != '\0');
            __n_00 = (ulong)((int)lVar7 - 1) & 0x3fffffff;
            if (((int)__n_00 != 0) &&
               (puVar6 = (undefined1 *)FUN_00fb9b4c(*param_1,(int)__n_00 + 0x49),
               puVar6 != (undefined1 *)0x0)) {
              __dest = puVar6 + 0x48;
              *puVar6 = 0x5f;
              *(undefined1 **)(puVar6 + 8) = __dest;
              *(undefined2 *)(puVar6 + 0x32) = 0xffff;
              memcpy(__dest,__src,__n_00);
              uVar2 = *(uint *)(puVar6 + 4);
              __dest[__n_00] = 0;
              *(undefined1 **)(puVar6 + 0x10) = puVar9;
              *(undefined4 *)(puVar6 + 0x28) = 1;
              *(uint *)(puVar6 + 4) = uVar2 | 0x1100;
              puVar9 = puVar6;
            }
          }
          *(undefined1 **)(*(long *)(puVar11 + 2) + uVar8 * 0x20) = puVar9;
        }
        else {
          puVar5 = (undefined8 *)FUN_0100d808(param_1,puVar9);
        }
        lVar7 = *(long *)(__s + 6);
        *(undefined8 **)(__s + uVar8 * 2 + 8) = puVar5;
        *(undefined1 *)(lVar7 + uVar8) =
             *(undefined1 *)(*(long *)(puVar11 + 2) + uVar8 * 0x20 + 0x18);
        uVar8 = uVar8 + 1;
      } while (uVar8 != uVar4);
    }
  }
  return __s;
}

