// rea decompile_all
// name: FUN_00231680
// address: 0x231680
// body: available
// range: 0x231680-0x2317e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00231680(long param_1,uint param_2,uint param_3)

{
  FUN_002317e4();
  return ((((ulong)*(ushort *)
                    (&DAT_004acada +
                    (ulong)(param_2 >> 0x16 & 0x3c0 | (uint)param_1 & 1 | param_3 >> 0x1a & 0x3c) *
                    2) & 0x3fc) << 0x36 | param_1 << 0x3c) & 0x7fffffffffffffff |
          ((ulong)*(ushort *)
                   (&DAT_004acada +
                   ((ulong)(param_3 >> 0x16 & 0x3c | param_2 >> 0x12 & 0x3c0) |
                   (ulong)*(ushort *)
                           (&DAT_004acada +
                           (ulong)(param_2 >> 0x16 & 0x3c0 | (uint)param_1 & 1 |
                                  param_3 >> 0x1a & 0x3c) * 2) & 3) * 2) & 0xfffc) << 0x2e |
          ((ulong)*(ushort *)
                   (&DAT_004acada +
                   ((ulong)(param_3 >> 0x12 & 0x3c | param_2 >> 0xe & 0x3c0) |
                   (ulong)*(ushort *)
                           (&DAT_004acada +
                           ((ulong)(param_3 >> 0x16 & 0x3c | param_2 >> 0x12 & 0x3c0) |
                           (ulong)*(ushort *)
                                   (&DAT_004acada +
                                   (ulong)(param_2 >> 0x16 & 0x3c0 | (uint)param_1 & 1 |
                                          param_3 >> 0x1a & 0x3c) * 2) & 3) * 2) & 3) * 2) & 0xfffc)
          << 0x26 | ((ulong)*(ushort *)
                             (&DAT_004acada +
                             ((ulong)(param_3 >> 0xe & 0x3c | param_2 >> 10 & 0x3c0) |
                             (ulong)*(ushort *)
                                     (&DAT_004acada +
                                     ((ulong)(param_3 >> 0x12 & 0x3c | param_2 >> 0xe & 0x3c0) |
                                     (ulong)*(ushort *)
                                             (&DAT_004acada +
                                             ((ulong)(param_3 >> 0x16 & 0x3c |
                                                     param_2 >> 0x12 & 0x3c0) |
                                             (ulong)*(ushort *)
                                                     (&DAT_004acada +
                                                     (ulong)(param_2 >> 0x16 & 0x3c0 |
                                                             (uint)param_1 & 1 |
                                                            param_3 >> 0x1a & 0x3c) * 2) & 3) * 2) &
                                     3) * 2) & 3) * 2) & 0xfffc) << 0x1e |
          ((ulong)*(ushort *)
                   (&DAT_004acada +
                   ((ulong)(param_3 >> 10 & 0x3c | param_2 >> 6 & 0x3c0) |
                   (ulong)*(ushort *)
                           (&DAT_004acada +
                           ((ulong)(param_3 >> 0xe & 0x3c | param_2 >> 10 & 0x3c0) |
                           (ulong)*(ushort *)
                                   (&DAT_004acada +
                                   ((ulong)(param_3 >> 0x12 & 0x3c | param_2 >> 0xe & 0x3c0) |
                                   (ulong)*(ushort *)
                                           (&DAT_004acada +
                                           ((ulong)(param_3 >> 0x16 & 0x3c | param_2 >> 0x12 & 0x3c0
                                                   ) |
                                           (ulong)*(ushort *)
                                                   (&DAT_004acada +
                                                   (ulong)(param_2 >> 0x16 & 0x3c0 |
                                                           (uint)param_1 & 1 |
                                                          param_3 >> 0x1a & 0x3c) * 2) & 3) * 2) & 3
                                   ) * 2) & 3) * 2) & 3) * 2) & 0xfffc) << 0x16 |
          ((ulong)*(ushort *)
                   (&DAT_004acada +
                   ((ulong)(param_3 >> 6 & 0x3c | param_2 >> 2 & 0x3c0) |
                   (ulong)*(ushort *)
                           (&DAT_004acada +
                           ((ulong)(param_3 >> 10 & 0x3c | param_2 >> 6 & 0x3c0) |
                           (ulong)*(ushort *)
                                   (&DAT_004acada +
                                   ((ulong)(param_3 >> 0xe & 0x3c | param_2 >> 10 & 0x3c0) |
                                   (ulong)*(ushort *)
                                           (&DAT_004acada +
                                           ((ulong)(param_3 >> 0x12 & 0x3c | param_2 >> 0xe & 0x3c0)
                                           | (ulong)*(ushort *)
                                                     (&DAT_004acada +
                                                     ((ulong)(param_3 >> 0x16 & 0x3c |
                                                             param_2 >> 0x12 & 0x3c0) |
                                                     (ulong)*(ushort *)
                                                             (&DAT_004acada +
                                                             (ulong)(param_2 >> 0x16 & 0x3c0 |
                                                                     (uint)param_1 & 1 |
                                                                    param_3 >> 0x1a & 0x3c) * 2) & 3
                                                     ) * 2) & 3) * 2) & 3) * 2) & 3) * 2) & 3) * 2)
          & 0xfffc) << 0xe |
          ((ulong)*(ushort *)
                   (&DAT_004acada +
                   ((ulong)(param_3 >> 2 & 0x3c | (param_2 >> 4 & 0xf) << 6) |
                   (ulong)*(ushort *)
                           (&DAT_004acada +
                           ((ulong)(param_3 >> 6 & 0x3c | param_2 >> 2 & 0x3c0) |
                           (ulong)*(ushort *)
                                   (&DAT_004acada +
                                   ((ulong)(param_3 >> 10 & 0x3c | param_2 >> 6 & 0x3c0) |
                                   (ulong)*(ushort *)
                                           (&DAT_004acada +
                                           ((ulong)(param_3 >> 0xe & 0x3c | param_2 >> 10 & 0x3c0) |
                                           (ulong)*(ushort *)
                                                   (&DAT_004acada +
                                                   ((ulong)(param_3 >> 0x12 & 0x3c |
                                                           param_2 >> 0xe & 0x3c0) |
                                                   (ulong)*(ushort *)
                                                           (&DAT_004acada +
                                                           ((ulong)(param_3 >> 0x16 & 0x3c |
                                                                   param_2 >> 0x12 & 0x3c0) |
                                                           (ulong)*(ushort *)
                                                                   (&DAT_004acada +
                                                                   (ulong)(param_2 >> 0x16 & 0x3c0 |
                                                                           (uint)param_1 & 1 |
                                                                          param_3 >> 0x1a & 0x3c) *
                                                                   2) & 3) * 2) & 3) * 2) & 3) * 2)
                                   & 3) * 2) & 3) * 2) & 3) * 2) & 0xfffc) << 6 |
         (ulong)(*(ushort *)
                  (&DAT_004acada +
                  ((ulong)((param_2 & 0xf) << 6 | (param_3 & 0xf) << 2) |
                  (ulong)*(ushort *)
                          (&DAT_004acada +
                          ((ulong)(param_3 >> 2 & 0x3c | (param_2 >> 4 & 0xf) << 6) |
                          (ulong)*(ushort *)
                                  (&DAT_004acada +
                                  ((ulong)(param_3 >> 6 & 0x3c | param_2 >> 2 & 0x3c0) |
                                  (ulong)*(ushort *)
                                          (&DAT_004acada +
                                          ((ulong)(param_3 >> 10 & 0x3c | param_2 >> 6 & 0x3c0) |
                                          (ulong)*(ushort *)
                                                  (&DAT_004acada +
                                                  ((ulong)(param_3 >> 0xe & 0x3c |
                                                          param_2 >> 10 & 0x3c0) |
                                                  (ulong)*(ushort *)
                                                          (&DAT_004acada +
                                                          ((ulong)(param_3 >> 0x12 & 0x3c |
                                                                  param_2 >> 0xe & 0x3c0) |
                                                          (ulong)*(ushort *)
                                                                  (&DAT_004acada +
                                                                  ((ulong)(param_3 >> 0x16 & 0x3c |
                                                                          param_2 >> 0x12 & 0x3c0) |
                                                                  (ulong)*(ushort *)
                                                                          (&DAT_004acada +
                                                                          (ulong)(param_2 >> 0x16 &
                                                                                  0x3c0 | (uint)
                                                  param_1 & 1 | param_3 >> 0x1a & 0x3c) * 2) & 3) *
                                                  2) & 3) * 2) & 3) * 2) & 3) * 2) & 3) * 2) & 3) *
                          2) & 3) * 2) >> 2)) << 1 | 1;
}

